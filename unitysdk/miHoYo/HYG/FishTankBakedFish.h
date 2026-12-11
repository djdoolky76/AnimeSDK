#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class FishTankCurveVelocity; }
namespace miHoYo::HYG { class FishTankEuler; }
namespace miHoYo::HYG { class FishTankProgressSpeed; }
namespace miHoYo::HYG { class FishTankSegmentSpeed; }

#define MIHOYO_HYG_FISHTANKBAKEDFISH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1B7470)
#define MIHOYO_HYG_FISHTANKBAKEDFISH__CTOR_OFFSET UNITYSDK_OFFSET(0xC1B72A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankBakedFish_TypeDefinitionIndex = 11848;

	class FishTankBakedFish : public ::System::Object
	{
	public:
		::System::String* stableInstanceId; // 0x10
		::System::String* sizeClass; // 0x18
		::System::String* archetypeId; // 0x20
		::System::UInt32 configId; // 0x28
		::System::Int32 preferredRegionSlot; // 0x2C
		::System::Int32 preferredRegionId; // 0x30
		::System::Single preferredRegionArea; // 0x34
		::System::Single modelScale; // 0x38
		::System::Nullable_1<::System::Single> duration; // 0x3C
		::System::Single collisionRadius; // 0x44
		::UnityEngine::Vector3 stayPointLocal; // 0x48
		::System::Boolean stay; // 0x54
		::System::Byte _padding0[0x3];
		::System::String* stayPointName; // 0x58
		::miHoYo::HYG::GameplayTags::GameplayTag stayAtlTag; // 0x60
		::System::UInt32 id; // 0x64
		::System::UInt32 curveId; // 0x68
		::System::Nullable_1<::System::Single> planeY; // 0x6C
		::System::Nullable_1<::System::Boolean> closed; // 0x74
		::System::Nullable_1<::System::Boolean> loop; // 0x76
		::System::Nullable_1<::System::Boolean> localSpace; // 0x78
		::UnityEngine::Vector3 anchorPoint; // 0x7C
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* points; // 0x88
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankSegmentSpeed*>* speeds; // 0x90
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankProgressSpeed*>* speedByProgress; // 0x98
		::miHoYo::HYG::FishTankCurveVelocity* velocity; // 0xA0
		::miHoYo::HYG::FishTankEuler* stayPointRot; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKBAKEDFISH__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKBAKEDFISH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

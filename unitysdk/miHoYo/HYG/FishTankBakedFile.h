#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class FishTankBakedFish; }
namespace miHoYo::HYG { class FishTankNamedPoint; }
namespace miHoYo::HYG { class FishTankPerfEvent; }
namespace miHoYo::HYG { class FishTankPerfTrack; }
namespace miHoYo::HYG { class FishTankTrigger; }

#define MIHOYO_HYG_FISHTANKBAKEDFILE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8043E0)
#define MIHOYO_HYG_FISHTANKBAKEDFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xC804600)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankBakedFile_TypeDefinitionIndex = 14391;

	class FishTankBakedFile : public ::System::Object
	{
	public:
		::System::Int32 version; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* schema; // 0x18
		::System::String* coordSpace; // 0x20
		::System::String* curveType; // 0x28
		::System::Single duration; // 0x30
		::UnityEngine::Vector3 containerSize; // 0x34
		::System::Int32 maxRuntimeFishCount; // 0x40
		::System::Int32 movingRouteCount; // 0x44
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankBakedFish*>* fish; // 0x48
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankPerfEvent*>* performanceEvents; // 0x50
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankPerfTrack*>* performanceTracks; // 0x58
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankNamedPoint*>* performancePoints; // 0x60
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankNamedPoint*>* idlePoints; // 0x68
		::miHoYo::HYG::FishTankTrigger* trigger; // 0x70
		::UnityEngine::Vector3 meshCenter; // 0x78
		::System::Boolean hasMeshCenter; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKBAKEDFILE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKBAKEDFILE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

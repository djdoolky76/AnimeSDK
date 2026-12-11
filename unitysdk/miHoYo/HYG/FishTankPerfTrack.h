#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FISHTANKPERFTRACK_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE2CF20)
#define MIHOYO_HYG_FISHTANKPERFTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xCE2CE80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankPerfTrack_TypeDefinitionIndex = 16441;

	class FishTankPerfTrack : public ::System::Object
	{
	public:
		::System::UInt32 trackId; // 0x10
		::System::Single speed; // 0x14
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x18
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::String*>* atlTagChain; // 0x20
		::System::Single holdDuration; // 0x28
		::System::Single approachSpeed; // 0x2C
		::System::Single settleTime; // 0x30
		::System::Single returnTime; // 0x34
		::System::String* face; // 0x38
		::System::Nullable_1<::UnityEngine::Vector3> upVectorRaw; // 0x40
		::System::Byte _padding1[0x8];
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* points; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKPERFTRACK__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKPERFTRACK_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

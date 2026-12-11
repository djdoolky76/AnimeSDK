#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICCYCLINGBARRIERAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC9EBE40)
#define MIHOYO_HYG_ENTITIES_EICCYCLINGBARRIERAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC9EBC80)
#define MIHOYO_HYG_ENTITIES_EICCYCLINGBARRIERAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC9EBC20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICCyclingBarrierAuthoring_TypeDefinitionIndex = 15202;

	class EICCyclingBarrierAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* ColliderSocketName; // 0x10
		::System::String* SocketName; // 0x18
		::System::Single EmissionIntensity; // 0x20
		::UnityEngine::Vector3 ColliderSize; // 0x24
		::UnityEngine::Vector3 TriggerSize; // 0x30
		::System::UInt32 CloseAudioEvent; // 0x3C
		::System::UInt32 OpenAudioEvent; // 0x40
		::miHoYo::HYG::GameplayTags::GameplayTag ShakeAnimTag; // 0x44
		::miHoYo::HYG::GameplayTags::GameplayTag CyclingAnimTag; // 0x48
		::UnityEngine::Color ResumedEmissionColor; // 0x4C
		::UnityEngine::Color PausedEmissionColor; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCYCLINGBARRIERAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCYCLINGBARRIERAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCYCLINGBARRIERAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}

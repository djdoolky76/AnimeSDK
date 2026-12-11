#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICMUSICTILEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA002E10)
#define MIHOYO_HYG_ENTITIES_EICMUSICTILEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA002E70)
#define MIHOYO_HYG_ENTITIES_EICMUSICTILEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA002E20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICMusicTileAuthoring_TypeDefinitionIndex = 23657;

	class EICMusicTileAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* SocketName; // 0x10
		::System::Single ReleaseSpeed; // 0x18
		::System::Single PressSpeed; // 0x1C
		::System::Single MoveDistance; // 0x20
		::UnityEngine::Vector3 TriggerSize; // 0x24
		::System::Single EmissionIntensity; // 0x30
		::System::Single EmissionTweenDuration; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICMUSICTILEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICMUSICTILEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICMUSICTILEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

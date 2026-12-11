#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_ENTITIES_EICSEASONENTRANCETELEPORTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA3C47A0)
#define MIHOYO_HYG_ENTITIES_EICSEASONENTRANCETELEPORTAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA3C47E0)
#define MIHOYO_HYG_ENTITIES_EICSEASONENTRANCETELEPORTAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA3C47B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICSeasonEntranceTeleportAuthoring_TypeDefinitionIndex = 24762;

	class EICSeasonEntranceTeleportAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* MusicVfx; // 0x10
		::System::String* MusicVfxSocketName; // 0x18
		::System::Single MusicTriggerRadius; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSEASONENTRANCETELEPORTAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSEASONENTRANCETELEPORTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSEASONENTRANCETELEPORTAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

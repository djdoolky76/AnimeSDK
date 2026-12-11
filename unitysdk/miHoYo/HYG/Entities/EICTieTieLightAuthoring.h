#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICPerformHoldableAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICTIETIELIGHTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC516230)
#define MIHOYO_HYG_ENTITIES_EICTIETIELIGHTAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5160A0)
#define MIHOYO_HYG_ENTITIES_EICTIETIELIGHTAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC516240)
#define MIHOYO_HYG_ENTITIES_EICTIETIELIGHTAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC516090)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICTieTieLightAuthoring_TypeDefinitionIndex = 1381;

	class EICTieTieLightAuthoring : public ::miHoYo::HYG::Entities::EICPerformHoldableAuthoring
	{
	public:
		::System::String* glowMaterialName; // 0x40
		::System::String* filamentMaterialName; // 0x48
		::System::Single glowAlphaFar; // 0x50
		::System::Single glowAlphaOff; // 0x54
		::System::Single glowRadiusInner; // 0x58
		::System::Single filamentEmissionOff; // 0x5C
		::System::Single glowAlphaNear; // 0x60
		::System::Single transitionDuration; // 0x64
		::System::Single filamentEmissionNear; // 0x68
		::System::Single glowRadiusOuter; // 0x6C
		::System::Single filamentEmissionFar; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTIETIELIGHTAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTIETIELIGHTAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTIETIELIGHTAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTIETIELIGHTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}

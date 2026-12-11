#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITYINTERACT_COFFEEHOUSESIGNBOARDCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9A99410)
#define MIHOYO_HYG_ENTITYINTERACT_COFFEEHOUSESIGNBOARDCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9A993D0)

namespace miHoYo::HYG::EntityInteract
{
	inline static constexpr unsigned int CoffeeHouseSignboardConfig_TypeDefinitionIndex = 2217;

	class CoffeeHouseSignboardConfig : public ::System::Object
	{
	public:
		::System::String* signSocketName; // 0x10
		::System::UInt32 signConfigIdNormal; // 0x18
		::System::UInt32 signConfigIdLight; // 0x1C
		::System::UInt32 signConfigIdHeavy; // 0x20
		::System::UInt32 signConfigIdCircuitBreaker; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_COFFEEHOUSESIGNBOARDCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_COFFEEHOUSESIGNBOARDCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

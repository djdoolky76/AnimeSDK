#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_LOOKATAIMINTERACTMIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA94710)
#define MIHOYO_HYG_ENTITIES_LOOKATAIMINTERACTMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBA94850)
#define MIHOYO_HYG_ENTITIES_LOOKATAIMINTERACTMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA94840)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LookAtAimInteractMixinConfig_TypeDefinitionIndex = 9762;

	class LookAtAimInteractMixinConfig
	{
	public:
		::System::String* introduction; // 0x10
		::miHoYo::HYG::InteractionManager_InteractShowType showType; // 0x18
		::System::Int32 remainingTime; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOOKATAIMINTERACTMIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOOKATAIMINTERACTMIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LOOKATAIMINTERACTMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_ENTITIES_GRANTABILITYONEVENTMIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC83D3F0)
#define MIHOYO_HYG_ENTITIES_GRANTABILITYONEVENTMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC83D3E0)
#define MIHOYO_HYG_ENTITIES_GRANTABILITYONEVENTMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC83D3D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GrantAbilityOnEventMixinConfig_TypeDefinitionIndex = 14501;

	class GrantAbilityOnEventMixinConfig
	{
	public:
		::Il2CppArray<::System::Object*>* entries; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRANTABILITYONEVENTMIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRANTABILITYONEVENTMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRANTABILITYONEVENTMIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

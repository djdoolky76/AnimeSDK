#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoGamepadLinkModule; }

#define MOLEMOLE_MONOGAMEPADLINKMODULE_LLLLINHODLK_KHNEENFFDAC_OFFSET UNITYSDK_OFFSET(0x13D24E90)
#define MOLEMOLE_MONOGAMEPADLINKMODULE_LLLLINHODLK__CTOR_OFFSET UNITYSDK_OFFSET(0x13D24E80)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadLinkModule_LLLLINHODLK_TypeDefinitionIndex = 50884;

	class MonoGamepadLinkModule_LLLLINHODLK : public ::System::Object
	{
	public:
		::MoleMole::MonoGamepadLinkModule* FNBOEMNMCMG; // 0x10
		::System::Single NMGEIIHLIJG; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADLINKMODULE_LLLLINHODLK__CTOR_OFFSET))(this);
		}

		::System::Int32 KHNEENFFDAC(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADLINKMODULE_LLLLINHODLK_KHNEENFFDAC_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
		}
	};
}

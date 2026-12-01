#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKCBBMJIHLK.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MAPAFFBALJK_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x15F400F0)
#define MAPAFFBALJK_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x15F401A0)
#define MAPAFFBALJK__CTOR_OFFSET UNITYSDK_OFFSET(0x7F25D0)

inline static constexpr unsigned int MAPAFFBALJK_TypeDefinitionIndex = 41955;

struct alignas(4) MAPAFFBALJK
{
	::HKCBBMJIHLK HKAPOEGKPKE; // 0x10
	::HKCBBMJIHLK JBBOPCLFNDC; // 0x20

	::System::Void _ctor(::MoleMole::Config::BaseProperty HPAAAAPPFEL, ::MoleMole::Config::BaseProperty ECLCJDINNHF, ::System::String* GOPDLFGILFO, ::System::String* ECPOLOKEKFM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::BaseProperty, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MAPAFFBALJK__CTOR_OFFSET))(this, HPAAAAPPFEL, ECLCJDINNHF, GOPDLFGILFO, ECPOLOKEKFM);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::MAPAFFBALJK PCFDCCAFEGO, ::MAPAFFBALJK MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::MAPAFFBALJK, ::MAPAFFBALJK))((::PBYTE)hIl2Cpp + MAPAFFBALJK_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::MAPAFFBALJK PCFDCCAFEGO, ::MAPAFFBALJK MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::MAPAFFBALJK, ::MAPAFFBALJK))((::PBYTE)hIl2Cpp + MAPAFFBALJK_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/
};

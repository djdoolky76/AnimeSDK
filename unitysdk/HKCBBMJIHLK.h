#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define HKCBBMJIHLK_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x19CE1030)
#define HKCBBMJIHLK_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x19CE1190)
#define HKCBBMJIHLK__CCTOR_OFFSET UNITYSDK_OFFSET(0x19CE0FE0)
#define HKCBBMJIHLK__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int HKCBBMJIHLK_TypeDefinitionIndex = 49306;

struct alignas(8) HKCBBMJIHLK
{
	static ::HKCBBMJIHLK* StaticGet_CCEECIOJPNO()
	{
		return (::HKCBBMJIHLK*)Il2CppClass::FromTypeDefinitionIndex(HKCBBMJIHLK_TypeDefinitionIndex)->GetStaticField(0x4DB70);
	}
	::MoleMole::Config::BaseProperty BKBLGBKJJJL; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* GFKNPJPGEJG; // 0x18

	::System::Void _ctor(::MoleMole::Config::BaseProperty FCKDDCLBNPN, ::System::String* FCOAMPDHCOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::BaseProperty, ::System::String*))((::PBYTE)hIl2Cpp + HKCBBMJIHLK__CTOR_OFFSET))(this, FCKDDCLBNPN, FCOAMPDHCOC);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKCBBMJIHLK__CCTOR_OFFSET))();
	}

	/*
	static ::System::Boolean FCJEACJMACP(::HKCBBMJIHLK PCFDCCAFEGO, ::HKCBBMJIHLK MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::HKCBBMJIHLK, ::HKCBBMJIHLK))((::PBYTE)hIl2Cpp + HKCBBMJIHLK_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::HKCBBMJIHLK PCFDCCAFEGO, ::HKCBBMJIHLK MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::HKCBBMJIHLK, ::HKCBBMJIHLK))((::PBYTE)hIl2Cpp + HKCBBMJIHLK_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/
};

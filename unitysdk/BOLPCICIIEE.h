#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }

#define BOLPCICIIEE__CCTOR_OFFSET UNITYSDK_OFFSET(0x16793440)

inline static constexpr unsigned int BOLPCICIIEE_TypeDefinitionIndex = 64344;

struct alignas(8) BOLPCICIIEE
{
	static ::BOLPCICIIEE* StaticGet_CCEECIOJPNO()
	{
		return (::BOLPCICIIEE*)Il2CppClass::FromTypeDefinitionIndex(BOLPCICIIEE_TypeDefinitionIndex)->GetStaticField(0x3AF20);
	}
	::System::Action* OECMKIHHLPJ; // 0x10
	::System::Action* FBNEMGNHFCG; // 0x18
	::System::Action* DFPLNBCEOLB; // 0x20
	::System::Action* DMNIOLOFGJL; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOLPCICIIEE__CCTOR_OFFSET))();
	}
};

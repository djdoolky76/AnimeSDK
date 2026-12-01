#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_EBMCALMENNI_EBGJENBANFE_OFFSET UNITYSDK_OFFSET(0x1583D9C0)
#define KDFNGLLFEOD_EBMCALMENNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1583D9B0)

inline static constexpr unsigned int KDFNGLLFEOD_EBMCALMENNI_TypeDefinitionIndex = 45714;

class KDFNGLLFEOD_EBMCALMENNI : public ::System::Object
{
public:
	::System::Action* JAPNMEBGOGA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_EBMCALMENNI__CTOR_OFFSET))(this);
	}

	::System::Void EBGJENBANFE(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_EBMCALMENNI_EBGJENBANFE_OFFSET))(this, KGJJFADDCOI);
	}
};

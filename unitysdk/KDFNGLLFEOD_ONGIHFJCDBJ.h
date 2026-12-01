#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_ONGIHFJCDBJ_JHNNEONFCAI_OFFSET UNITYSDK_OFFSET(0x182B83D0)
#define KDFNGLLFEOD_ONGIHFJCDBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x182B59F0)

inline static constexpr unsigned int KDFNGLLFEOD_ONGIHFJCDBJ_TypeDefinitionIndex = 45712;

class KDFNGLLFEOD_ONGIHFJCDBJ : public ::System::Object
{
public:
	::System::Action* JAPNMEBGOGA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_ONGIHFJCDBJ__CTOR_OFFSET))(this);
	}

	::System::Void JHNNEONFCAI(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_ONGIHFJCDBJ_JHNNEONFCAI_OFFSET))(this, KGJJFADDCOI);
	}
};

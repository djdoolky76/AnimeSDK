#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_ABPNINKIEHE_IAPKHAJAKPG_OFFSET UNITYSDK_OFFSET(0x1583D9A0)
#define KDFNGLLFEOD_ABPNINKIEHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1583D990)

inline static constexpr unsigned int KDFNGLLFEOD_ABPNINKIEHE_TypeDefinitionIndex = 45711;

class KDFNGLLFEOD_ABPNINKIEHE : public ::System::Object
{
public:
	::System::Action* JAPNMEBGOGA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_ABPNINKIEHE__CTOR_OFFSET))(this);
	}

	::System::Void IAPKHAJAKPG(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_ABPNINKIEHE_IAPKHAJAKPG_OFFSET))(this, KGJJFADDCOI);
	}
};

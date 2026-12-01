#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_MANPMPDDFBH_LCKADIMGOEP_OFFSET UNITYSDK_OFFSET(0x17940AB0)
#define KDFNGLLFEOD_MANPMPDDFBH__CTOR_OFFSET UNITYSDK_OFFSET(0x17940AA0)

inline static constexpr unsigned int KDFNGLLFEOD_MANPMPDDFBH_TypeDefinitionIndex = 45707;

class KDFNGLLFEOD_MANPMPDDFBH : public ::System::Object
{
public:
	::System::Action* JAPNMEBGOGA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_MANPMPDDFBH__CTOR_OFFSET))(this);
	}

	::System::Void LCKADIMGOEP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_MANPMPDDFBH_LCKADIMGOEP_OFFSET))(this, KGJJFADDCOI);
	}
};

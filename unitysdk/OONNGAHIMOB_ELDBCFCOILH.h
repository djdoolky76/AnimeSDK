#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define OONNGAHIMOB_ELDBCFCOILH_CEPDCDPELKL_OFFSET UNITYSDK_OFFSET(0x19290E60)
#define OONNGAHIMOB_ELDBCFCOILH_NHPCCOJNJLJ_OFFSET UNITYSDK_OFFSET(0x19290F60)
#define OONNGAHIMOB_ELDBCFCOILH_PODJGLEPCJD_OFFSET UNITYSDK_OFFSET(0x19290E70)
#define OONNGAHIMOB_ELDBCFCOILH__CTOR_OFFSET UNITYSDK_OFFSET(0x19290E50)

inline static constexpr unsigned int OONNGAHIMOB_ELDBCFCOILH_TypeDefinitionIndex = 41146;

class OONNGAHIMOB_ELDBCFCOILH : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::System::Action* HCJBPBDEPJK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OONNGAHIMOB_ELDBCFCOILH__CTOR_OFFSET))(this);
	}

	::System::Void CEPDCDPELKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OONNGAHIMOB_ELDBCFCOILH_CEPDCDPELKL_OFFSET))(this);
	}

	::System::Void PODJGLEPCJD(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OONNGAHIMOB_ELDBCFCOILH_PODJGLEPCJD_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void NHPCCOJNJLJ(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OONNGAHIMOB_ELDBCFCOILH_NHPCCOJNJLJ_OFFSET))(this, KGJJFADDCOI);
	}
};

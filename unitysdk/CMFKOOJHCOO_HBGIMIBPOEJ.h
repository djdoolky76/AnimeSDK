#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define CMFKOOJHCOO_HBGIMIBPOEJ_NGMNDIKLOAJ_OFFSET UNITYSDK_OFFSET(0x132490D0)
#define CMFKOOJHCOO_HBGIMIBPOEJ_OFLNENLABOC_OFFSET UNITYSDK_OFFSET(0x132490C0)
#define CMFKOOJHCOO_HBGIMIBPOEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x132490B0)

inline static constexpr unsigned int CMFKOOJHCOO_HBGIMIBPOEJ_TypeDefinitionIndex = 89319;

class CMFKOOJHCOO_HBGIMIBPOEJ : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_HBGIMIBPOEJ__CTOR_OFFSET))(this);
	}

	::System::Void OFLNENLABOC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_HBGIMIBPOEJ_OFLNENLABOC_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void NGMNDIKLOAJ(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_HBGIMIBPOEJ_NGMNDIKLOAJ_OFFSET))(this, KGJJFADDCOI);
	}
};

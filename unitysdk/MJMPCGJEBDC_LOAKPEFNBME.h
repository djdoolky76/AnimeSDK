#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MJMPCGJEBDC_LOAKPEFNBME_KPKFADELALL_OFFSET UNITYSDK_OFFSET(0x14274E80)
#define MJMPCGJEBDC_LOAKPEFNBME__CTOR_OFFSET UNITYSDK_OFFSET(0x1426FC90)

inline static constexpr unsigned int MJMPCGJEBDC_LOAKPEFNBME_TypeDefinitionIndex = 51901;

class MJMPCGJEBDC_LOAKPEFNBME : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_LOAKPEFNBME__CTOR_OFFSET))(this);
	}

	::System::Void KPKFADELALL(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_LOAKPEFNBME_KPKFADELALL_OFFSET))(this, FNBDDGINFIM);
	}
};

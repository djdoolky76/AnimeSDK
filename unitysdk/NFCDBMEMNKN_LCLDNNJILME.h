#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define NFCDBMEMNKN_LCLDNNJILME_NCLOFBFIBIM_OFFSET UNITYSDK_OFFSET(0x132ADFA0)
#define NFCDBMEMNKN_LCLDNNJILME__CTOR_OFFSET UNITYSDK_OFFSET(0x132AC410)

inline static constexpr unsigned int NFCDBMEMNKN_LCLDNNJILME_TypeDefinitionIndex = 94385;

class NFCDBMEMNKN_LCLDNNJILME : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_LCLDNNJILME__CTOR_OFFSET))(this);
	}

	::System::Void NCLOFBFIBIM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_LCLDNNJILME_NCLOFBFIBIM_OFFSET))(this, KGJJFADDCOI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define NFCDBMEMNKN_DJPBBEDGKIG_DNBIPFCJOEE_OFFSET UNITYSDK_OFFSET(0x14EAE030)
#define NFCDBMEMNKN_DJPBBEDGKIG__CTOR_OFFSET UNITYSDK_OFFSET(0x14EAE020)

inline static constexpr unsigned int NFCDBMEMNKN_DJPBBEDGKIG_TypeDefinitionIndex = 94390;

class NFCDBMEMNKN_DJPBBEDGKIG : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_DJPBBEDGKIG__CTOR_OFFSET))(this);
	}

	::System::Void DNBIPFCJOEE(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_DJPBBEDGKIG_DNBIPFCJOEE_OFFSET))(this, KGJJFADDCOI);
	}
};

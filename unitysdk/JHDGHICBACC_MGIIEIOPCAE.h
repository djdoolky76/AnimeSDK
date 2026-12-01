#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_MGIIEIOPCAE_BHDMDKJMJHF_OFFSET UNITYSDK_OFFSET(0xFECEF10)
#define JHDGHICBACC_MGIIEIOPCAE_KLGMOICJHCI_OFFSET UNITYSDK_OFFSET(0xFECEF70)
#define JHDGHICBACC_MGIIEIOPCAE__CTOR_OFFSET UNITYSDK_OFFSET(0xFECEF00)

inline static constexpr unsigned int JHDGHICBACC_MGIIEIOPCAE_TypeDefinitionIndex = 91634;

class JHDGHICBACC_MGIIEIOPCAE : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_MGIIEIOPCAE__CTOR_OFFSET))(this);
	}

	::System::Void BHDMDKJMJHF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_MGIIEIOPCAE_BHDMDKJMJHF_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void KLGMOICJHCI(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_MGIIEIOPCAE_KLGMOICJHCI_OFFSET))(this, CEJDBPLDPBK);
	}
};

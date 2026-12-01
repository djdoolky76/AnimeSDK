#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FHPJPOBCKDN;
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_LHPGHNEOJFB_KEIGNPNILMC_OFFSET UNITYSDK_OFFSET(0x14716180)
#define JHDGHICBACC_LHPGHNEOJFB_LBEBOGIIJOO_OFFSET UNITYSDK_OFFSET(0x14716200)
#define JHDGHICBACC_LHPGHNEOJFB__CTOR_OFFSET UNITYSDK_OFFSET(0x14716170)

inline static constexpr unsigned int JHDGHICBACC_LHPGHNEOJFB_TypeDefinitionIndex = 91628;

class JHDGHICBACC_LHPGHNEOJFB : public ::System::Object
{
public:
	::System::Action_1<::System::UInt64>* FBOBPCBMJCP; // 0x10
	::FHPJPOBCKDN* LLNPFFFGNPE; // 0x18
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_LHPGHNEOJFB__CTOR_OFFSET))(this);
	}

	::System::Void KEIGNPNILMC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_LHPGHNEOJFB_KEIGNPNILMC_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void LBEBOGIIJOO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_LHPGHNEOJFB_LBEBOGIIJOO_OFFSET))(this, CEJDBPLDPBK);
	}
};

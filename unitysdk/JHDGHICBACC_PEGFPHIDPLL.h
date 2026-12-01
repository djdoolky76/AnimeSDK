#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_PEGFPHIDPLL_DFIKFLBHICK_OFFSET UNITYSDK_OFFSET(0x179161B0)
#define JHDGHICBACC_PEGFPHIDPLL_IENGNIGONBH_OFFSET UNITYSDK_OFFSET(0x179160C0)
#define JHDGHICBACC_PEGFPHIDPLL__CTOR_OFFSET UNITYSDK_OFFSET(0x179160B0)

inline static constexpr unsigned int JHDGHICBACC_PEGFPHIDPLL_TypeDefinitionIndex = 91624;

class JHDGHICBACC_PEGFPHIDPLL : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x10
	::System::Action_1<::System::UInt32>* FBOBPCBMJCP; // 0x18
	::System::UInt32 DPMGKOELAAK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_PEGFPHIDPLL__CTOR_OFFSET))(this);
	}

	::System::Void IENGNIGONBH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_PEGFPHIDPLL_IENGNIGONBH_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void DFIKFLBHICK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_PEGFPHIDPLL_DFIKFLBHICK_OFFSET))(this, CEJDBPLDPBK);
	}
};

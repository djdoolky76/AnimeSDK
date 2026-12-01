#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_ODILDNNPLNH_CFNFMFIOGIJ_OFFSET UNITYSDK_OFFSET(0xFECF070)
#define JHDGHICBACC_ODILDNNPLNH_OAKKGFONCCE_OFFSET UNITYSDK_OFFSET(0xFECF160)
#define JHDGHICBACC_ODILDNNPLNH__CTOR_OFFSET UNITYSDK_OFFSET(0xFECF060)

inline static constexpr unsigned int JHDGHICBACC_ODILDNNPLNH_TypeDefinitionIndex = 91640;

class JHDGHICBACC_ODILDNNPLNH : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_ODILDNNPLNH__CTOR_OFFSET))(this);
	}

	::System::Void CFNFMFIOGIJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_ODILDNNPLNH_CFNFMFIOGIJ_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void OAKKGFONCCE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_ODILDNNPLNH_OAKKGFONCCE_OFFSET))(this, CEJDBPLDPBK);
	}
};

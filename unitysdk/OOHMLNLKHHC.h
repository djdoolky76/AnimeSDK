#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKPKGMHFIMJ;
namespace System { class String; }

#define OOHMLNLKHHC_AJLIMGMBDPO_OFFSET UNITYSDK_OFFSET(0x148C6FC0)
#define OOHMLNLKHHC_DGHJHKPAOGM_OFFSET UNITYSDK_OFFSET(0x148C74A0)
#define OOHMLNLKHHC_LIMGELBGHDH_OFFSET UNITYSDK_OFFSET(0x148C7510)
#define OOHMLNLKHHC__CTOR_OFFSET UNITYSDK_OFFSET(0x148C7500)

inline static constexpr unsigned int OOHMLNLKHHC_TypeDefinitionIndex = 41466;

class OOHMLNLKHHC : public ::System::Object
{
public:
	::System::String* GFEOMAGNOKD; // 0x10
	::System::Int32 HJLNLAHDOCA; // 0x18
	::System::Int32 EKMFNFKPPEO; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOHMLNLKHHC__CTOR_OFFSET))(this);
	}

	::System::Boolean AJLIMGMBDPO(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + OOHMLNLKHHC_AJLIMGMBDPO_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}

	::System::String* DGHJHKPAOGM(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::String*(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + OOHMLNLKHHC_DGHJHKPAOGM_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}

	::System::Void LIMGELBGHDH(::System::Int32 JBGHFJDGBGD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OOHMLNLKHHC_LIMGELBGHDH_OFFSET))(this, JBGHFJDGBGD);
	}
};

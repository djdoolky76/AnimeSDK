#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define HFBHMKJBKHC_OLOCOMPMNCG_LFHLMCNDEIK_OFFSET UNITYSDK_OFFSET(0x178B5480)
#define HFBHMKJBKHC_OLOCOMPMNCG_MPFKJDLNKMC_OFFSET UNITYSDK_OFFSET(0x178B54E0)
#define HFBHMKJBKHC_OLOCOMPMNCG__CTOR_OFFSET UNITYSDK_OFFSET(0x178B5470)

inline static constexpr unsigned int HFBHMKJBKHC_OLOCOMPMNCG_TypeDefinitionIndex = 59644;

class HFBHMKJBKHC_OLOCOMPMNCG : public ::System::Object
{
public:
	::System::Action_1<::CAJPOMFEFDH*>* FBOBPCBMJCP; // 0x10
	::System::Action_1<::CAJPOMFEFDH*>* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_OLOCOMPMNCG__CTOR_OFFSET))(this);
	}

	::System::Void LFHLMCNDEIK(::CAJPOMFEFDH* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_OLOCOMPMNCG_LFHLMCNDEIK_OFFSET))(this, DFOIDFGKFDP);
	}

	::System::Void MPFKJDLNKMC(::CAJPOMFEFDH* OCJKJCLDNII)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_OLOCOMPMNCG_MPFKJDLNKMC_OFFSET))(this, OCJKJCLDNII);
	}
};

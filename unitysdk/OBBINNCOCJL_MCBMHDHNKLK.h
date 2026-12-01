#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define OBBINNCOCJL_MCBMHDHNKLK_HPLHFJPFFAF_OFFSET UNITYSDK_OFFSET(0x12067FA0)
#define OBBINNCOCJL_MCBMHDHNKLK_KNCEJGACGMH_OFFSET UNITYSDK_OFFSET(0x12067C90)
#define OBBINNCOCJL_MCBMHDHNKLK__CTOR_OFFSET UNITYSDK_OFFSET(0x12067C80)

inline static constexpr unsigned int OBBINNCOCJL_MCBMHDHNKLK_TypeDefinitionIndex = 89949;

class OBBINNCOCJL_MCBMHDHNKLK : public ::System::Object
{
public:
	::System::Action* IKAIEIMNNBP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBINNCOCJL_MCBMHDHNKLK__CTOR_OFFSET))(this);
	}

	::System::Void KNCEJGACGMH(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_MCBMHDHNKLK_KNCEJGACGMH_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void HPLHFJPFFAF(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_MCBMHDHNKLK_HPLHFJPFFAF_OFFSET))(this, MGGDCJKMBEP);
	}
};

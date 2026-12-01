#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CANALDOIHPD;
class FNNGPGNPAME;
namespace System { class Action; }

#define CANALDOIHPD_MBKAPKJHNKK_BFEEKKLPOAL_OFFSET UNITYSDK_OFFSET(0x1B578C80)
#define CANALDOIHPD_MBKAPKJHNKK_NPBECOEEHPM_OFFSET UNITYSDK_OFFSET(0x1B579220)
#define CANALDOIHPD_MBKAPKJHNKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B578C70)

inline static constexpr unsigned int CANALDOIHPD_MBKAPKJHNKK_TypeDefinitionIndex = 93449;

class CANALDOIHPD_MBKAPKJHNKK : public ::System::Object
{
public:
	::CANALDOIHPD* FNBOEMNMCMG; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::FNNGPGNPAME* KMHCBFEDLOE; // 0x20
	::System::Int32 EAAIPMCCKGP; // 0x28
	::System::Boolean ANCCJHKALFM; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Int32 GOLNGJNLCLH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_MBKAPKJHNKK__CTOR_OFFSET))(this);
	}

	::System::Void BFEEKKLPOAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_MBKAPKJHNKK_BFEEKKLPOAL_OFFSET))(this);
	}

	::System::Void NPBECOEEHPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_MBKAPKJHNKK_NPBECOEEHPM_OFFSET))(this);
	}
};

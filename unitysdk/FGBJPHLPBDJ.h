#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

class BNEMDCMPICB;
namespace MoleMole { class UIGeneralIntimacyUpPopWindowController; }

#define FGBJPHLPBDJ_BACGNJPAOKB_OFFSET UNITYSDK_OFFSET(0x1602EB40)
#define FGBJPHLPBDJ_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1602E950)
#define FGBJPHLPBDJ_LBMMPAIMIFG_OFFSET UNITYSDK_OFFSET(0x1602EAF0)
#define FGBJPHLPBDJ_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1602E710)
#define FGBJPHLPBDJ_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1602E6E0)
#define FGBJPHLPBDJ_OBKHDCGPCMB_OFFSET UNITYSDK_OFFSET(0x1602EBE0)
#define FGBJPHLPBDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1602E6F0)

inline static constexpr unsigned int FGBJPHLPBDJ_TypeDefinitionIndex = 47396;

class FGBJPHLPBDJ : public ::ACHLBCKPNBD
{
public:
	::MoleMole::UIGeneralIntimacyUpPopWindowController* HGPEFJJCKLI; // 0x30
	::BNEMDCMPICB* BMGHOAPOMMH; // 0x38

	::System::Void _ctor(::BNEMDCMPICB* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::BNEMDCMPICB*))((::PBYTE)hIl2Cpp + FGBJPHLPBDJ__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBJPHLPBDJ_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBJPHLPBDJ_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBJPHLPBDJ_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void LBMMPAIMIFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBJPHLPBDJ_LBMMPAIMIFG_OFFSET))(this);
	}

	::System::Void BACGNJPAOKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBJPHLPBDJ_BACGNJPAOKB_OFFSET))(this);
	}

	::System::Void OBKHDCGPCMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBJPHLPBDJ_OBKHDCGPCMB_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMKEDIBKBFN.h"

class GCLPCKEIEIH;
class MBOGBKIMAGP;
namespace MoleMole { class UISummerMissionTipsWidgetController; }

#define KHFMEKILNPL_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x15B53670)
#define KHFMEKILNPL_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x15B53560)
#define KHFMEKILNPL_HIFFBLBMCFE_OFFSET UNITYSDK_OFFSET(0x15B53420)
#define KHFMEKILNPL__CTOR_OFFSET UNITYSDK_OFFSET(0x15B532C0)

inline static constexpr unsigned int KHFMEKILNPL_TypeDefinitionIndex = 92912;

class KHFMEKILNPL : public ::FMKEDIBKBFN
{
public:
	// static const ::System::String* MIGEJFFOLIJ; // 0x0
	::MBOGBKIMAGP* NPIGGDMCOHL; // 0x10
	::GCLPCKEIEIH* KPMMMAFIKAG; // 0x18
	::MoleMole::UISummerMissionTipsWidgetController* HGPEFJJCKLI; // 0x20
	::System::Single NMADIBADIAB; // 0x28

	::System::Void _ctor(::MoleMole::UISummerMissionTipsWidgetController* KALKEPJLGIN, ::System::Single NBEGCDAHBFN, ::System::Int32 PAOONDCFJDG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UISummerMissionTipsWidgetController*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + KHFMEKILNPL__CTOR_OFFSET))(this, KALKEPJLGIN, NBEGCDAHBFN, PAOONDCFJDG);
	}

	::System::Void HIFFBLBMCFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHFMEKILNPL_HIFFBLBMCFE_OFFSET))(this);
	}

	::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHFMEKILNPL_FBNEMGNHFCG_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KHFMEKILNPL_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMKEDIBKBFN.h"

class GCLPCKEIEIH;
namespace MoleMole { class UISummerMissionTipsWidgetController; }

#define HGHLKDHKJCB_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x15C9F4F0)
#define HGHLKDHKJCB_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x15C9F440)
#define HGHLKDHKJCB_HIFFBLBMCFE_OFFSET UNITYSDK_OFFSET(0x15C9F340)
#define HGHLKDHKJCB__CTOR_OFFSET UNITYSDK_OFFSET(0x15C9F290)

inline static constexpr unsigned int HGHLKDHKJCB_TypeDefinitionIndex = 54833;

class HGHLKDHKJCB : public ::FMKEDIBKBFN
{
public:
	// static const ::System::String* MIGEJFFOLIJ; // 0x0
	::GCLPCKEIEIH* KPMMMAFIKAG; // 0x10
	::MoleMole::UISummerMissionTipsWidgetController* HGPEFJJCKLI; // 0x18
	::System::Single NMADIBADIAB; // 0x20

	::System::Void _ctor(::MoleMole::UISummerMissionTipsWidgetController* KALKEPJLGIN, ::System::Single NBEGCDAHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UISummerMissionTipsWidgetController*, ::System::Single))((::PBYTE)hIl2Cpp + HGHLKDHKJCB__CTOR_OFFSET))(this, KALKEPJLGIN, NBEGCDAHBFN);
	}

	::System::Void HIFFBLBMCFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHLKDHKJCB_HIFFBLBMCFE_OFFSET))(this);
	}

	::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHLKDHKJCB_FBNEMGNHFCG_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HGHLKDHKJCB_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}
};

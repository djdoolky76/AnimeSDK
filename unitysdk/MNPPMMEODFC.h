#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"
#include "unitysdk/BNJDLLNDNFN.h"
#include "unitysdk/MoleMole/UIGeneralIntimacyUpPopWindowController_Context_Type.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class UIGeneralIntimacyUpPopWindowController; }

#define MNPPMMEODFC_BACGNJPAOKB_OFFSET UNITYSDK_OFFSET(0x1568EE60)
#define MNPPMMEODFC_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1568EC70)
#define MNPPMMEODFC_LBMMPAIMIFG_OFFSET UNITYSDK_OFFSET(0x1568EE10)
#define MNPPMMEODFC_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1568E6D0)
#define MNPPMMEODFC_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1568E5B0)
#define MNPPMMEODFC_OBKHDCGPCMB_OFFSET UNITYSDK_OFFSET(0x1568EF00)
#define MNPPMMEODFC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1568E690)
#define MNPPMMEODFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1568E5C0)

inline static constexpr unsigned int MNPPMMEODFC_TypeDefinitionIndex = 91877;

class MNPPMMEODFC : public ::ACHLBCKPNBD
{
public:
	::MoleMole::UIGeneralIntimacyUpPopWindowController* HGPEFJJCKLI; // 0x30
	::System::Int32 KNMHJFNGAGG; // 0x38
	::MoleMole::UIGeneralIntimacyUpPopWindowController_Context_Type EEGHOAGELJI; // 0x3C
	::System::Nullable_1<::System::Int32> FJODNEELEDM; // 0x40

	::System::Void _ctor(::System::Int32 KNMHJFNGAGG, ::System::Nullable_1<::System::Int32> FJODNEELEDM, ::BNJDLLNDNFN FADAJLFHAEF, ::System::Boolean JBDFAOLPGGB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::Int32>, ::BNJDLLNDNFN, ::System::Boolean))((::PBYTE)hIl2Cpp + MNPPMMEODFC__CTOR_OFFSET))(this, KNMHJFNGAGG, FJODNEELEDM, FADAJLFHAEF, JBDFAOLPGGB);
	}

	::System::Void _ctor_1(::System::Int32 KNMHJFNGAGG, ::System::Nullable_1<::System::Int32> FJODNEELEDM, ::MoleMole::UIGeneralIntimacyUpPopWindowController_Context_Type EEGHOAGELJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Nullable_1<::System::Int32>, ::MoleMole::UIGeneralIntimacyUpPopWindowController_Context_Type))((::PBYTE)hIl2Cpp + MNPPMMEODFC__CTOR_1_OFFSET))(this, KNMHJFNGAGG, FJODNEELEDM, EEGHOAGELJI);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPPMMEODFC_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPPMMEODFC_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPPMMEODFC_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void LBMMPAIMIFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPPMMEODFC_LBMMPAIMIFG_OFFSET))(this);
	}

	::System::Void BACGNJPAOKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPPMMEODFC_BACGNJPAOKB_OFFSET))(this);
	}

	::System::Void OBKHDCGPCMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPPMMEODFC_OBKHDCGPCMB_OFFSET))(this);
	}
};

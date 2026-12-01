#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKJACAKABFI.h"

namespace MoleMole { class UIBaseController; }

#define LMFCMMCLHCM_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1AFCEAE0)
#define LMFCMMCLHCM_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x1AFCE800)
#define LMFCMMCLHCM_HDNJILDPDLM_OFFSET UNITYSDK_OFFSET(0x1AFCE890)
#define LMFCMMCLHCM_HONIIECFIPK_OFFSET UNITYSDK_OFFSET(0x1AFCE4B0)
#define LMFCMMCLHCM_IDMBHBEPHDO_OFFSET UNITYSDK_OFFSET(0x1AFCE630)
#define LMFCMMCLHCM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1AFCE8B0)
#define LMFCMMCLHCM_MBOCBFHJEPO_OFFSET UNITYSDK_OFFSET(0x1AFCE8A0)
#define LMFCMMCLHCM_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1AFCE920)
#define LMFCMMCLHCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCE7F0)

inline static constexpr unsigned int LMFCMMCLHCM_TypeDefinitionIndex = 41276;

class LMFCMMCLHCM : public ::BKJACAKABFI
{
public:
	::MoleMole::UIBaseController* PEJHMAJJIIL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFCMMCLHCM__CTOR_OFFSET))(this);
	}

	::System::Boolean HONIIECFIPK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFCMMCLHCM_HONIIECFIPK_OFFSET))(this);
	}

	::System::Boolean IDMBHBEPHDO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFCMMCLHCM_IDMBHBEPHDO_OFFSET))(this);
	}

	static ::System::Void FOLMBAAKEGP(::LMFCMMCLHCM* KJHCACIPENN)
	{
		return ((::System::Void(*)(::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + LMFCMMCLHCM_FOLMBAAKEGP_OFFSET))(KJHCACIPENN);
	}

	::System::Boolean HDNJILDPDLM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFCMMCLHCM_HDNJILDPDLM_OFFSET))(this);
	}

	::System::Boolean MBOCBFHJEPO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFCMMCLHCM_MBOCBFHJEPO_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::UIBaseController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + LMFCMMCLHCM_KBMCCJFGBFI_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void NBKJJDCPCPM(::MoleMole::UIBaseController* KNIJMGMHKNA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + LMFCMMCLHCM_NBKJJDCPCPM_OFFSET))(this, KNIJMGMHKNA);
	}

	static ::LMFCMMCLHCM* FMPEKGHEDAM(::MoleMole::UIBaseController* KALKEPJLGIN)
	{
		return ((::LMFCMMCLHCM*(*)(::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + LMFCMMCLHCM_FMPEKGHEDAM_OFFSET))(KALKEPJLGIN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDOGPHPIKCH.h"
#include "unitysdk/IPPNPPAJCHG.h"
#include "unitysdk/JNHLIKJIBAF.h"

class IEBENMCNKDG;
namespace MoleMole::Config { class ButtonQTETaskEntryBase; }
namespace MoleMole::Config { class RealtimeQTETaskEntryBase; }

#define HDKOHFBNGNP_AAAMMFCBODB_OFFSET UNITYSDK_OFFSET(0x11743200)
#define HDKOHFBNGNP_BPFJNLFFIEF_OFFSET UNITYSDK_OFFSET(0x11743260)
#define HDKOHFBNGNP_CNHGFANJCLB_OFFSET UNITYSDK_OFFSET(0x117431A0)
#define HDKOHFBNGNP_DBGKOOFPAIM_OFFSET UNITYSDK_OFFSET(0x11743040)
#define HDKOHFBNGNP_JILKNHFEONP_OFFSET UNITYSDK_OFFSET(0x11743330)
#define HDKOHFBNGNP_JMNAPNNAEJK_OFFSET UNITYSDK_OFFSET(0x11743120)
#define HDKOHFBNGNP_JNHFHOFKKFI_OFFSET UNITYSDK_OFFSET(0x11743030)
#define HDKOHFBNGNP_LBDLNHKNMMN_OFFSET UNITYSDK_OFFSET(0x117430E0)
#define HDKOHFBNGNP_OKPEMJDCGBM_OFFSET UNITYSDK_OFFSET(0x117432C0)
#define HDKOHFBNGNP_PIENOAMIALC_OFFSET UNITYSDK_OFFSET(0x11743160)
#define HDKOHFBNGNP__CTOR_OFFSET UNITYSDK_OFFSET(0x11743050)

inline static constexpr unsigned int HDKOHFBNGNP_TypeDefinitionIndex = 73677;

class HDKOHFBNGNP : public ::JNHLIKJIBAF
{
public:
	::MoleMole::Config::ButtonQTETaskEntryBase* OMENNNDNMKP; // 0x38

	::System::Void _ctor(::MoleMole::Config::RealtimeQTETaskEntryBase* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::RealtimeQTETaskEntryBase*))((::PBYTE)hIl2Cpp + HDKOHFBNGNP__CTOR_OFFSET))(this, HFEKEOAHPJP);
	}

	::IPPNPPAJCHG JNHFHOFKKFI()
	{
		return ((::IPPNPPAJCHG(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKOHFBNGNP_JNHFHOFKKFI_OFFSET))(this);
	}

	::FDOGPHPIKCH DBGKOOFPAIM()
	{
		return ((::FDOGPHPIKCH(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKOHFBNGNP_DBGKOOFPAIM_OFFSET))(this);
	}

	::System::Void LBDLNHKNMMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKOHFBNGNP_LBDLNHKNMMN_OFFSET))(this);
	}

	::System::Void JMNAPNNAEJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKOHFBNGNP_JMNAPNNAEJK_OFFSET))(this);
	}

	::System::Void PIENOAMIALC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKOHFBNGNP_PIENOAMIALC_OFFSET))(this);
	}

	::System::Void CNHGFANJCLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKOHFBNGNP_CNHGFANJCLB_OFFSET))(this);
	}

	::System::Void AAAMMFCBODB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKOHFBNGNP_AAAMMFCBODB_OFFSET))(this);
	}

	::System::Void BPFJNLFFIEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKOHFBNGNP_BPFJNLFFIEF_OFFSET))(this);
	}

	::System::Void OKPEMJDCGBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKOHFBNGNP_OKPEMJDCGBM_OFFSET))(this);
	}

	::IEBENMCNKDG* JILKNHFEONP()
	{
		return ((::IEBENMCNKDG*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKOHFBNGNP_JILKNHFEONP_OFFSET))(this);
	}
};

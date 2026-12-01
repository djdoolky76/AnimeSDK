#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDOGPHPIKCH.h"
#include "unitysdk/HDKOHFBNGNP.h"
#include "unitysdk/IPPNPPAJCHG.h"
#include "unitysdk/MoleMole/RealtimeQTEProgressBarUIWidgetType.h"
#include "unitysdk/MoleMole/RealtimeQTETaskUIProgressBarPositionType.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class ButtonQTETaskMultiPressByProgressEntry; }
namespace MoleMole::Config { class RealtimeQTETaskEntryBase; }

#define OBAEAGEGIPP_DBGKOOFPAIM_OFFSET UNITYSDK_OFFSET(0x11837970)
#define OBAEAGEGIPP_EPMHICAIDCK_OFFSET UNITYSDK_OFFSET(0x11837B00)
#define OBAEAGEGIPP_GMEDMJNJCFH_OFFSET UNITYSDK_OFFSET(0x11837B60)
#define OBAEAGEGIPP_HGHDJOEGNFH_OFFSET UNITYSDK_OFFSET(0x11837C00)
#define OBAEAGEGIPP_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x11837CC0)
#define OBAEAGEGIPP_HKPGMMGJBBI_OFFSET UNITYSDK_OFFSET(0x11837BB0)
#define OBAEAGEGIPP_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x11837F70)
#define OBAEAGEGIPP_JGKIKJPNJBI_OFFSET UNITYSDK_OFFSET(0x11837AA0)
#define OBAEAGEGIPP_JNHFHOFKKFI_OFFSET UNITYSDK_OFFSET(0x11837960)
#define OBAEAGEGIPP_LBDLNHKNMMN_OFFSET UNITYSDK_OFFSET(0x11837E20)
#define OBAEAGEGIPP_OAOPJPPIDAM_OFFSET UNITYSDK_OFFSET(0x11838070)
#define OBAEAGEGIPP_OMIFNBONNDC_OFFSET UNITYSDK_OFFSET(0x11837C60)
#define OBAEAGEGIPP__CTOR_OFFSET UNITYSDK_OFFSET(0x11837980)

inline static constexpr unsigned int OBAEAGEGIPP_TypeDefinitionIndex = 40947;

class OBAEAGEGIPP : public ::HDKOHFBNGNP
{
public:
	::MoleMole::Config::ButtonQTETaskMultiPressByProgressEntry* DDGHONICJLE; // 0x40
	::System::Single HEGBBIGMIKF; // 0x48
	::System::Single GCCPNMPPOML; // 0x4C
	::System::Single AEOLDLBIAME; // 0x50

	::System::Void _ctor(::MoleMole::Config::RealtimeQTETaskEntryBase* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::RealtimeQTETaskEntryBase*))((::PBYTE)hIl2Cpp + OBAEAGEGIPP__CTOR_OFFSET))(this, HFEKEOAHPJP);
	}

	::IPPNPPAJCHG JNHFHOFKKFI()
	{
		return ((::IPPNPPAJCHG(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEAGEGIPP_JNHFHOFKKFI_OFFSET))(this);
	}

	::FDOGPHPIKCH DBGKOOFPAIM()
	{
		return ((::FDOGPHPIKCH(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEAGEGIPP_DBGKOOFPAIM_OFFSET))(this);
	}

	::Foundation::AssetPath JGKIKJPNJBI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEAGEGIPP_JGKIKJPNJBI_OFFSET))(this);
	}

	::Foundation::AssetPath EPMHICAIDCK()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEAGEGIPP_EPMHICAIDCK_OFFSET))(this);
	}

	::System::Single GMEDMJNJCFH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEAGEGIPP_GMEDMJNJCFH_OFFSET))(this);
	}

	::System::Single HKPGMMGJBBI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEAGEGIPP_HKPGMMGJBBI_OFFSET))(this);
	}

	::MoleMole::RealtimeQTETaskUIProgressBarPositionType HGHDJOEGNFH()
	{
		return ((::MoleMole::RealtimeQTETaskUIProgressBarPositionType(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEAGEGIPP_HGHDJOEGNFH_OFFSET))(this);
	}

	::MoleMole::RealtimeQTEProgressBarUIWidgetType OMIFNBONNDC()
	{
		return ((::MoleMole::RealtimeQTEProgressBarUIWidgetType(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEAGEGIPP_OMIFNBONNDC_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBAEAGEGIPP_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void LBDLNHKNMMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEAGEGIPP_LBDLNHKNMMN_OFFSET))(this);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBAEAGEGIPP_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OAOPJPPIDAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEAGEGIPP_OAOPJPPIDAM_OFFSET))(this);
	}
};

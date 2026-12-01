#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDOGPHPIKCH.h"
#include "unitysdk/HDKOHFBNGNP.h"
#include "unitysdk/IPPNPPAJCHG.h"

namespace MoleMole::Config { class ButtonQTETaskMultiPressByTimesEntry; }
namespace MoleMole::Config { class RealtimeQTETaskEntryBase; }

#define FPFHFODACHF_DBGKOOFPAIM_OFFSET UNITYSDK_OFFSET(0x19886B50)
#define FPFHFODACHF_HGMEKFOJPMI_OFFSET UNITYSDK_OFFSET(0x19886EB0)
#define FPFHFODACHF_JNHFHOFKKFI_OFFSET UNITYSDK_OFFSET(0x19886B40)
#define FPFHFODACHF_LBDLNHKNMMN_OFFSET UNITYSDK_OFFSET(0x19886C70)
#define FPFHFODACHF_MHAHIMIBHAM_OFFSET UNITYSDK_OFFSET(0x19886DE0)
#define FPFHFODACHF_OAOPJPPIDAM_OFFSET UNITYSDK_OFFSET(0x19886E20)
#define FPFHFODACHF_OLKJPLJHEHE_OFFSET UNITYSDK_OFFSET(0x19886E00)
#define FPFHFODACHF__CTOR_OFFSET UNITYSDK_OFFSET(0x19886B60)

inline static constexpr unsigned int FPFHFODACHF_TypeDefinitionIndex = 51246;

class FPFHFODACHF : public ::HDKOHFBNGNP
{
public:
	::MoleMole::Config::ButtonQTETaskMultiPressByTimesEntry* DDGHONICJLE; // 0x40
	::System::Single HEGBBIGMIKF; // 0x48
	::System::Single AIOHAHJFHIO; // 0x4C

	::System::Void _ctor(::MoleMole::Config::RealtimeQTETaskEntryBase* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::RealtimeQTETaskEntryBase*))((::PBYTE)hIl2Cpp + FPFHFODACHF__CTOR_OFFSET))(this, HFEKEOAHPJP);
	}

	::IPPNPPAJCHG JNHFHOFKKFI()
	{
		return ((::IPPNPPAJCHG(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFHFODACHF_JNHFHOFKKFI_OFFSET))(this);
	}

	::FDOGPHPIKCH DBGKOOFPAIM()
	{
		return ((::FDOGPHPIKCH(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFHFODACHF_DBGKOOFPAIM_OFFSET))(this);
	}

	::System::Void LBDLNHKNMMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFHFODACHF_LBDLNHKNMMN_OFFSET))(this);
	}

	::System::Boolean MHAHIMIBHAM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFHFODACHF_MHAHIMIBHAM_OFFSET))(this);
	}

	::System::Single OLKJPLJHEHE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFHFODACHF_OLKJPLJHEHE_OFFSET))(this);
	}

	::System::Void OAOPJPPIDAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFHFODACHF_OAOPJPPIDAM_OFFSET))(this);
	}

	::System::Single HGMEKFOJPMI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFHFODACHF_HGMEKFOJPMI_OFFSET))(this);
	}
};

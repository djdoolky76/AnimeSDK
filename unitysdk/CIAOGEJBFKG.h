#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDOGPHPIKCH.h"
#include "unitysdk/HDKOHFBNGNP.h"
#include "unitysdk/IPPNPPAJCHG.h"

namespace MoleMole::Config { class ButtonQTETaskSinglePressCountDownEntry; }
namespace MoleMole::Config { class RealtimeQTETaskEntryBase; }

#define CIAOGEJBFKG_DBGKOOFPAIM_OFFSET UNITYSDK_OFFSET(0x139493A0)
#define CIAOGEJBFKG_JNHFHOFKKFI_OFFSET UNITYSDK_OFFSET(0x13949390)
#define CIAOGEJBFKG_LBDLNHKNMMN_OFFSET UNITYSDK_OFFSET(0x139494B0)
#define CIAOGEJBFKG_OAOPJPPIDAM_OFFSET UNITYSDK_OFFSET(0x13949590)
#define CIAOGEJBFKG__CTOR_OFFSET UNITYSDK_OFFSET(0x139493B0)

inline static constexpr unsigned int CIAOGEJBFKG_TypeDefinitionIndex = 89861;

class CIAOGEJBFKG : public ::HDKOHFBNGNP
{
public:
	::MoleMole::Config::ButtonQTETaskSinglePressCountDownEntry* DDGHONICJLE; // 0x40

	::System::Void _ctor(::MoleMole::Config::RealtimeQTETaskEntryBase* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::RealtimeQTETaskEntryBase*))((::PBYTE)hIl2Cpp + CIAOGEJBFKG__CTOR_OFFSET))(this, HFEKEOAHPJP);
	}

	::IPPNPPAJCHG JNHFHOFKKFI()
	{
		return ((::IPPNPPAJCHG(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAOGEJBFKG_JNHFHOFKKFI_OFFSET))(this);
	}

	::FDOGPHPIKCH DBGKOOFPAIM()
	{
		return ((::FDOGPHPIKCH(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAOGEJBFKG_DBGKOOFPAIM_OFFSET))(this);
	}

	::System::Void LBDLNHKNMMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAOGEJBFKG_LBDLNHKNMMN_OFFSET))(this);
	}

	::System::Void OAOPJPPIDAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAOGEJBFKG_OAOPJPPIDAM_OFFSET))(this);
	}
};

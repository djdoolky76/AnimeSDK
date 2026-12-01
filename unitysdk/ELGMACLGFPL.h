#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class UIWindowController; }

#define ELGMACLGFPL_EHMLCOFCAGP_OFFSET UNITYSDK_OFFSET(0x38A6C0)
#define ELGMACLGFPL_NAIKDCJJAEJ_OFFSET UNITYSDK_OFFSET(0x2A8C30)

inline static constexpr unsigned int ELGMACLGFPL_TypeDefinitionIndex = 85093;

struct alignas(8) ELGMACLGFPL
{
	::MoleMole::UIWindowController* _LFDANJMBFIP_k__BackingField; // 0x10

	::MoleMole::UIWindowController* NAIKDCJJAEJ()
	{
		return ((::MoleMole::UIWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELGMACLGFPL_NAIKDCJJAEJ_OFFSET))(this);
	}

	::System::Void EHMLCOFCAGP(::MoleMole::UIWindowController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + ELGMACLGFPL_EHMLCOFCAGP_OFFSET))(this, HNKPIJBBEMN);
	}
};

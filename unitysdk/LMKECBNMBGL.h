#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AGHIIDNPMKL.h"

namespace MoleMole { class CameraShotData; }
namespace MoleMole { class UIPerformPageController; }
namespace System { class Action; }

#define LMKECBNMBGL_IHFDLPOHDLI_OFFSET UNITYSDK_OFFSET(0x760DD0)
#define LMKECBNMBGL_JCILGONMMND_OFFSET UNITYSDK_OFFSET(0x760DA0)

inline static constexpr unsigned int LMKECBNMBGL_TypeDefinitionIndex = 73808;

struct alignas(8) LMKECBNMBGL
{
	::System::Boolean LLMHHEIMHHG; // 0x10
	::System::Boolean IMDOGPIIDLK; // 0x11
	::System::Boolean JNKMLPPCDDO; // 0x12
	::System::Boolean DAAGNIEDHNI; // 0x13
	::System::Byte _padding0[0x4];
	::MoleMole::UIPerformPageController* FFLEKKBPIAB; // 0x18
	::System::Action* GOLHCEJCPDN; // 0x20

	::System::Boolean JCILGONMMND(::MoleMole::CameraShotData* GELKNCGIAME)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::CameraShotData*))((::PBYTE)hIl2Cpp + LMKECBNMBGL_JCILGONMMND_OFFSET))(this, GELKNCGIAME);
	}

	::AGHIIDNPMKL IHFDLPOHDLI(::MoleMole::CameraShotData* GELKNCGIAME)
	{
		return ((::AGHIIDNPMKL(*)(::PVOID, ::MoleMole::CameraShotData*))((::PBYTE)hIl2Cpp + LMKECBNMBGL_IHFDLPOHDLI_OFFSET))(this, GELKNCGIAME);
	}
};

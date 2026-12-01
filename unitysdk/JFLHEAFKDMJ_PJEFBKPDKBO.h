#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JFLHEAFKDMJ_PJEFBKPDKBO_FJLCNJLONGJ_OFFSET UNITYSDK_OFFSET(0x160DCC70)
#define JFLHEAFKDMJ_PJEFBKPDKBO__CTOR_OFFSET UNITYSDK_OFFSET(0x160DCC60)

inline static constexpr unsigned int JFLHEAFKDMJ_PJEFBKPDKBO_TypeDefinitionIndex = 41582;

class JFLHEAFKDMJ_PJEFBKPDKBO : public ::System::Object
{
public:
	::System::Action* CHILLJENEIH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLHEAFKDMJ_PJEFBKPDKBO__CTOR_OFFSET))(this);
	}

	::System::Void FJLCNJLONGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLHEAFKDMJ_PJEFBKPDKBO_FJLCNJLONGJ_OFFSET))(this);
	}
};

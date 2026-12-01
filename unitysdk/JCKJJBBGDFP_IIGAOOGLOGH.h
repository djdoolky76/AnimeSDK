#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JCKJJBBGDFP_IIGAOOGLOGH_IGBOEBKEBAO_OFFSET UNITYSDK_OFFSET(0x160CD010)
#define JCKJJBBGDFP_IIGAOOGLOGH__CTOR_OFFSET UNITYSDK_OFFSET(0x160CD000)

inline static constexpr unsigned int JCKJJBBGDFP_IIGAOOGLOGH_TypeDefinitionIndex = 40620;

class JCKJJBBGDFP_IIGAOOGLOGH : public ::System::Object
{
public:
	::System::Action* PJJCLAODKAD; // 0x10
	::System::Int32 IOMACGLHPCE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_IIGAOOGLOGH__CTOR_OFFSET))(this);
	}

	::System::Void IGBOEBKEBAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_IIGAOOGLOGH_IGBOEBKEBAO_OFFSET))(this);
	}
};

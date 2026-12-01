#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWidgetController; }

#define AHPJEJLKMMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1578A3C0)

inline static constexpr unsigned int AHPJEJLKMMM_TypeDefinitionIndex = 53235;

class AHPJEJLKMMM : public ::System::Object
{
public:
	::MoleMole::UIWidgetController* DJDCALNFCLN; // 0x10
	::MoleMole::UIWidgetController* OKLPDLNLOON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPJEJLKMMM__CTOR_OFFSET))(this);
	}
};

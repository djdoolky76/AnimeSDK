#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UISDKLoginWidgetController; }

#define FJAAPHGCECJ_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x198795F0)
#define FJAAPHGCECJ__CTOR_OFFSET UNITYSDK_OFFSET(0x198795E0)

inline static constexpr unsigned int FJAAPHGCECJ_TypeDefinitionIndex = 69588;

class FJAAPHGCECJ : public ::System::Object
{
public:
	::MoleMole::UISDKLoginWidgetController* JGGCPHJGFNJ; // 0x10

	::System::Void _ctor(::MoleMole::UISDKLoginWidgetController* JGGCPHJGFNJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UISDKLoginWidgetController*))((::PBYTE)hIl2Cpp + FJAAPHGCECJ__CTOR_OFFSET))(this, JGGCPHJGFNJ);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJAAPHGCECJ_APNOPDLLKKA_OFFSET))(this);
	}
};

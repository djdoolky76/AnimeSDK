#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define ABFJKBGBJON_IDGEDMMJHJD_ECMOEPNJPLL_OFFSET UNITYSDK_OFFSET(0x14691220)
#define ABFJKBGBJON_IDGEDMMJHJD__CTOR_OFFSET UNITYSDK_OFFSET(0x14691210)

inline static constexpr unsigned int ABFJKBGBJON_IDGEDMMJHJD_TypeDefinitionIndex = 83020;

class ABFJKBGBJON_IDGEDMMJHJD : public ::System::Object
{
public:
	::MoleMole::UIGeneralTipsPopWindowController* DCFGPKLKLCF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFJKBGBJON_IDGEDMMJHJD__CTOR_OFFSET))(this);
	}

	::System::Boolean ECMOEPNJPLL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFJKBGBJON_IDGEDMMJHJD_ECMOEPNJPLL_OFFSET))(this);
	}
};

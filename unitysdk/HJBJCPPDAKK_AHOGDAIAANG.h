#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define HJBJCPPDAKK_AHOGDAIAANG_ANFOACDPAKN_OFFSET UNITYSDK_OFFSET(0x18C1B6D0)
#define HJBJCPPDAKK_AHOGDAIAANG__CTOR_OFFSET UNITYSDK_OFFSET(0x18C1B6C0)

inline static constexpr unsigned int HJBJCPPDAKK_AHOGDAIAANG_TypeDefinitionIndex = 56804;

class HJBJCPPDAKK_AHOGDAIAANG : public ::System::Object
{
public:
	::MoleMole::UIGeneralTipsPopWindowController* DCFGPKLKLCF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBJCPPDAKK_AHOGDAIAANG__CTOR_OFFSET))(this);
	}

	::System::Void ANFOACDPAKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBJCPPDAKK_AHOGDAIAANG_ANFOACDPAKN_OFFSET))(this);
	}
};

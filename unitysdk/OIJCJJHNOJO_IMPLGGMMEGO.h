#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UITutorialDialog; }
namespace System { class Action; }

#define OIJCJJHNOJO_IMPLGGMMEGO_EAOCDDAOCJI_OFFSET UNITYSDK_OFFSET(0x14D284F0)
#define OIJCJJHNOJO_IMPLGGMMEGO_PDEMKCBDKGK_OFFSET UNITYSDK_OFFSET(0x14D284D0)
#define OIJCJJHNOJO_IMPLGGMMEGO_PIIPOBKNDKK_OFFSET UNITYSDK_OFFSET(0x14D284E0)
#define OIJCJJHNOJO_IMPLGGMMEGO__CTOR_OFFSET UNITYSDK_OFFSET(0x14D284C0)

inline static constexpr unsigned int OIJCJJHNOJO_IMPLGGMMEGO_TypeDefinitionIndex = 59439;

class OIJCJJHNOJO_IMPLGGMMEGO : public ::System::Object
{
public:
	::System::Action* OKLKICEBIOH; // 0x10
	::MoleMole::UITutorialDialog* INLEBGPJKFC; // 0x18
	::System::Int32 OEEGJCGEELB; // 0x20
	::System::Int32 DJMICMHGKHP; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJCJJHNOJO_IMPLGGMMEGO__CTOR_OFFSET))(this);
	}

	::System::Void PDEMKCBDKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJCJJHNOJO_IMPLGGMMEGO_PDEMKCBDKGK_OFFSET))(this);
	}

	::System::Void PIIPOBKNDKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJCJJHNOJO_IMPLGGMMEGO_PIIPOBKNDKK_OFFSET))(this);
	}

	::System::Void EAOCDDAOCJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJCJJHNOJO_IMPLGGMMEGO_EAOCDDAOCJI_OFFSET))(this);
	}
};

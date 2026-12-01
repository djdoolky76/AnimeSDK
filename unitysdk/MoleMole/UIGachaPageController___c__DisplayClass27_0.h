#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGachaPageController; }
namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS27_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1940C080)
#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS27_0__SHOWGAMEDIAMONDQUICKBUY_B__0_OFFSET UNITYSDK_OFFSET(0x1940C090)
#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS27_0__SHOWGAMEDIAMONDQUICKBUY_B__1_OFFSET UNITYSDK_OFFSET(0x1940C560)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaPageController___c__DisplayClass27_0_TypeDefinitionIndex = 48918;

	class UIGachaPageController___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::System::Action* __9__1; // 0x10
		::System::Action* onFailed; // 0x18
		::MoleMole::UIGachaPageController* __4__this; // 0x20
		::System::String* rechargeDiamondName; // 0x28
		::System::Action* onSuccess; // 0x30
		::System::UInt32 num; // 0x38
		::System::UInt32 materialID; // 0x3C
		::System::Int32 exchangeFromTargetNum; // 0x40
		::System::Int32 exchangeFromCurNum; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS27_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowGameDiamondQuickBuy_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS27_0__SHOWGAMEDIAMONDQUICKBUY_B__0_OFFSET))(this);
		}

		::System::Void _ShowGameDiamondQuickBuy_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS27_0__SHOWGAMEDIAMONDQUICKBUY_B__1_OFFSET))(this);
		}
	};
}

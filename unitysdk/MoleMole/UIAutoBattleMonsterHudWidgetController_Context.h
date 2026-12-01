#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJKGIPJJLLD.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class MJIAAKFPPON;
namespace UnityEngine { class Canvas; }

#define MOLEMOLE_UIAUTOBATTLEMONSTERHUDWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x186B2930)

namespace MoleMole
{
	inline static constexpr unsigned int UIAutoBattleMonsterHudWidgetController_Context_TypeDefinitionIndex = 41231;

	class UIAutoBattleMonsterHudWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IJKGIPJJLLD hudData; // 0x28
		::MJIAAKFPPON* slot; // 0x48
		::UnityEngine::Canvas* root; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAUTOBATTLEMONSTERHUDWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}

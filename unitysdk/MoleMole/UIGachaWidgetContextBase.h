#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class NCFEIAJFJPC;
class OEOGEMCJFMC;
namespace System { class Action; }

#define MOLEMOLE_UIGACHAWIDGETCONTEXTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6DC7C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaWidgetContextBase_TypeDefinitionIndex = 51549;

	class UIGachaWidgetContextBase : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OEOGEMCJFMC* Gacha; // 0x28
		::System::Action* clickPreview; // 0x30
		::NCFEIAJFJPC* UIConfig; // 0x38

		::System::Void _ctor(::OEOGEMCJFMC* gacha, ::NCFEIAJFJPC* uiConfig)
		{
			return ((::System::Void(*)(::PVOID, ::OEOGEMCJFMC*, ::NCFEIAJFJPC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAWIDGETCONTEXTBASE__CTOR_OFFSET))(this, gacha, uiConfig);
		}
	};
}

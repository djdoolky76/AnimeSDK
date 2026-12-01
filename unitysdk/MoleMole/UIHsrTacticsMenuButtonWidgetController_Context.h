#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UIHSRTACTICSMENUBUTTONWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C25AB90)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsMenuButtonWidgetController_Context_TypeDefinitionIndex = 45164;

	class UIHsrTacticsMenuButtonWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Func_1<::System::Boolean>* IsInputBlock; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUBUTTONWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}

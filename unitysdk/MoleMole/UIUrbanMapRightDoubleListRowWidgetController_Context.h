#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class Object; }
template <typename T> class IGGCHNBOLLA_1;

#define MOLEMOLE_UIURBANMAPRIGHTDOUBLELISTROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1E2830)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapRightDoubleListRowWidgetController_Context_TypeDefinitionIndex = 90007;

	class UIUrbanMapRightDoubleListRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IGGCHNBOLLA_1<::System::Object*>* BossList; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPRIGHTDOUBLELISTROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}

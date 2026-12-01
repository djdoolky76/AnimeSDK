#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class KGIPABPNJJP;
class NLFEKKAPOID;

#define MOLEMOLE_UIABYSSS2RELICDETAILROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1478DAE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAbyssS2RelicDetailRowWidgetController_Context_TypeDefinitionIndex = 93762;

	class UIAbyssS2RelicDetailRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::KGIPABPNJJP* RelicLevelTemplateExt; // 0x28
		::NLFEKKAPOID* RelicData; // 0x30
		::System::Boolean ShowDetail; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2RELICDETAILROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}

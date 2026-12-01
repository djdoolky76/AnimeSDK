#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UIBRANCHINGSTORIESATTRIBUTEINFOROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19C89C30)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesAttributeInfoRowWidgetController_Context_TypeDefinitionIndex = 52945;

	class UIBranchingStoriesAttributeInfoRowWidgetController_Context : public ::System::Object
	{
	public:
		::System::String* Description; // 0x10
		::System::String* Title; // 0x18
		::System::String* IconPath; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESATTRIBUTEINFOROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}

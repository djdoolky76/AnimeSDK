#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UIBRANCHINGSTORIESTEXTINFOROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C011DC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesTextInfoRowWidgetController_Context_TypeDefinitionIndex = 80853;

	class UIBranchingStoriesTextInfoRowWidgetController_Context : public ::System::Object
	{
	public:
		::System::String* Title; // 0x10
		::System::String* Description; // 0x18
		::System::Int32 EffectRare; // 0x20
		::System::Boolean IsEmpty; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESTEXTINFOROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UIZENKOVTAGINFOWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x171FB800)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovTagInfoWidgetController_Context_TypeDefinitionIndex = 40785;

	class UIZenkovTagInfoWidgetController_Context : public ::System::Object
	{
	public:
		::System::String* TagText; // 0x10
		::System::String* TextShaderPath; // 0x18
		::System::Boolean IsEmpty; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTAGINFOWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}

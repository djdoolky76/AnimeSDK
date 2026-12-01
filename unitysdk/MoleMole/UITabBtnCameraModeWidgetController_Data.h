#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPPJLDJKNJE.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x176AD1E0)

namespace MoleMole
{
	inline static constexpr unsigned int UITabBtnCameraModeWidgetController_Data_TypeDefinitionIndex = 89454;

	class UITabBtnCameraModeWidgetController_Data : public ::System::Object
	{
	public:
		::System::String* TextMapKey; // 0x10
		::System::String* SwitchTips; // 0x18
		::IPPJLDJKNJE Mode; // 0x20

		::System::Void _ctor(::IPPJLDJKNJE mode, ::System::String* textMapKey, ::System::String* switchTips)
		{
			return ((::System::Void(*)(::PVOID, ::IPPJLDJKNJE, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITABBTNCAMERAMODEWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this, mode, textMapKey, switchTips);
		}
	};
}

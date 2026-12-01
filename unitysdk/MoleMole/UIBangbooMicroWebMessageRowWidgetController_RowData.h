#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UIBANGBOOMICROWEBMESSAGEROWWIDGETCONTROLLER_ROWDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFFEAA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangbooMicroWebMessageRowWidgetController_RowData_TypeDefinitionIndex = 53881;

	class UIBangbooMicroWebMessageRowWidgetController_RowData : public ::System::Object
	{
	public:
		::System::String* NameKey; // 0x10
		::System::String* AnswerKey; // 0x18
		::System::String* HeadIconPath; // 0x20
		::System::Int32 FloorIndex; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOMICROWEBMESSAGEROWWIDGETCONTROLLER_ROWDATA__CTOR_OFFSET))(this);
		}
	};
}

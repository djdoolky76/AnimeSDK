#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UIZENKOVSEASONRESULTLISTROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x193A5B00)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovSeasonResultListRowWidgetController_Context_TypeDefinitionIndex = 54548;

	class UIZenkovSeasonResultListRowWidgetController_Context : public ::System::Object
	{
	public:
		::Foundation::AssetPath IconPath; // 0x10
		::System::String* BuildingName; // 0x20
		::System::Boolean IsLocked; // 0x28
		::System::Boolean UseTalentFormat; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 MaxLevel; // 0x2C
		::System::Int32 CurrentLevel; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSEASONRESULTLISTROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}

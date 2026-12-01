#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHGBMLBHGBL;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIZENKOVPRESETSROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14FB9DD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPresetsRowWidgetController_Data_TypeDefinitionIndex = 83421;

	class UIZenkovPresetsRowWidgetController_Data : public ::System::Object
	{
	public:
		::HHGBMLBHGBL* ZenkovPreset; // 0x10
		::System::Action* OnAfterUsePreset; // 0x18
		::System::Action_1<::System::Action*>* BeforePresetAction; // 0x20
		::System::Action* OnAfterOverridePreset; // 0x28
		::System::Int32 DungeonId; // 0x30
		::System::Int32 Index; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPRESETSROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}

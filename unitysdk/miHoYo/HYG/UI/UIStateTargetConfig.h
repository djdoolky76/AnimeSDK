#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UI/SelectionState.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class UIStateComponentBase; }

#define MIHOYO_HYG_UI_UISTATETARGETCONFIG_GETSTYLESBYSTATE_OFFSET UNITYSDK_OFFSET(0xC4BC350)
#define MIHOYO_HYG_UI_UISTATETARGETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BC440)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateTargetConfig_TypeDefinitionIndex = 13111;

	class UIStateTargetConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponentBase*>* normal; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponentBase*>* highlighted; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponentBase*>* pressed; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponentBase*>* selected; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponentBase*>* disabled; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponentBase*>* focused; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETARGETCONFIG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponentBase*>* GetStylesByState(::miHoYo::HYG::UI::SelectionState E4A1E691C4AF0F81)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponentBase*>*(*)(::PVOID, ::miHoYo::HYG::UI::SelectionState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETARGETCONFIG_GETSTYLESBYSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}

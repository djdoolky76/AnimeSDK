#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class DialogPageContext_FavorLockData; }
namespace miHoYo::HYG::UI { class DialogPageContext_FavorTitleData; }

#define MIHOYO_HYG_UI_DIALOGPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xBD1A4B0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DialogPageContext_TypeDefinitionIndex = 10545;

	class DialogPageContext : public ::System::Object
	{
	public:
		::System::Action* onComplete; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* dialogList; // 0x18
		::miHoYo::HYG::UI::DialogPageContext_FavorTitleData* favorTitleData; // 0x20
		::System::Action* onOpen; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* optionList; // 0x30
		::miHoYo::HYG::UI::DialogPageContext_FavorLockData* favorLockData; // 0x38
		::System::Int32 optionPanelStyle; // 0x40
		::System::Boolean isShowOnlineBuyLimitInfo; // 0x44
		::System::Boolean isShowAITips; // 0x45
		::System::Boolean hideDialogContent; // 0x46

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DIALOGPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_UI_GENERALINPUTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xB403C70)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GeneralInputContext_TypeDefinitionIndex = 785;

	class GeneralInputContext : public ::System::Object
	{
	public:
		::System::String* tipTxt; // 0x10
		::System::Action* closeAction; // 0x18
		::System::String* titleText; // 0x20
		::System::Action_1<::System::String*>* confirmAction; // 0x28
		::System::String* confirmText; // 0x30
		::System::Boolean showCloseBtn; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GENERALINPUTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_UI_SHOWBLANKPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x8B8F460)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ShowBlankPageContext_TypeDefinitionIndex = 20672;

	class ShowBlankPageContext : public ::System::Object
	{
	public:
		::System::Action* onShow; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SHOWBLANKPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}

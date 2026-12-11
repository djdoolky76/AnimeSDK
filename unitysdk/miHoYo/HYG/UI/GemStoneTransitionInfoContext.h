#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UI/GemStoneTransitionInfoContext_TransitionType.h"

namespace System { class Action; }

#define MIHOYO_HYG_UI_GEMSTONETRANSITIONINFOCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xC96C1D0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GemStoneTransitionInfoContext_TypeDefinitionIndex = 15016;

	class GemStoneTransitionInfoContext : public ::System::Object
	{
	public:
		::System::Action* onComplete; // 0x10
		::System::UInt32 itemId; // 0x18
		::System::UInt32 itemIdBefore; // 0x1C
		::miHoYo::HYG::UI::GemStoneTransitionInfoContext_TransitionType type; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GEMSTONETRANSITIONINFOCONTEXT__CTOR_OFFSET))(this);
		}
	};
}

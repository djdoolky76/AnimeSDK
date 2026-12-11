#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Cutscene { class TimelineHideEntityComponent; }

#define BB2021491E5337D2_E76B4ACE44349AFD_OFFSET UNITYSDK_OFFSET(0xA2456B0)
#define BB2021491E5337D2_F1CF04019A595BB3_OFFSET UNITYSDK_OFFSET(0xA244E80)
#define BB2021491E5337D2__CTOR_OFFSET UNITYSDK_OFFSET(0xA245E00)

inline static constexpr unsigned int BB2021491E5337D2_TypeDefinitionIndex = 24270;

class BB2021491E5337D2 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB2021491E5337D2__CTOR_OFFSET))(this);
	}

	::System::Void F1CF04019A595BB3(::miHoYo::HYG::Cutscene::TimelineHideEntityComponent* B57A48BA7F25F541)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Cutscene::TimelineHideEntityComponent*))((::PBYTE)hIl2Cpp + BB2021491E5337D2_F1CF04019A595BB3_OFFSET))(this, B57A48BA7F25F541);
	}

	::System::Void E76B4ACE44349AFD(::miHoYo::HYG::Cutscene::TimelineHideEntityComponent* B57A48BA7F25F541)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Cutscene::TimelineHideEntityComponent*))((::PBYTE)hIl2Cpp + BB2021491E5337D2_E76B4ACE44349AFD_OFFSET))(this, B57A48BA7F25F541);
	}
};

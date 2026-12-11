#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_UI_UITRANSITIONTARGETGROUPSTYLE__CTOR_OFFSET UNITYSDK_OFFSET(0x98977E0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UITransitionTargetGroupStyle_TypeDefinitionIndex = 21959;

	class UITransitionTargetGroupStyle : public ::System::Object
	{
	public:
		::UnityEngine::Transform* trans; // 0x10
		::System::String* styleKey; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONTARGETGROUPSTYLE__CTOR_OFFSET))(this);
		}
	};
}

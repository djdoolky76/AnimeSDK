#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_UI_SCENEACTIVITYINPUTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x88B9370)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int SceneActivityInputContext_TypeDefinitionIndex = 19554;

	class SceneActivityInputContext : public ::System::Object
	{
	public:
		::System::Action_1<::System::UInt32>* reactionAction; // 0x10
		::System::Single PreCountDown; // 0x18
		::System::Boolean IsShowScore; // 0x1C
		::System::Byte _padding0[0x3];
		::System::UInt32 PlayerUid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCENEACTIVITYINPUTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}

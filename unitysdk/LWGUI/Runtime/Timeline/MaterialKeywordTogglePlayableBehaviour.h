#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

#define LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLEPLAYABLEBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x13D05EA0)

namespace LWGUI::Runtime::Timeline
{
	inline static constexpr unsigned int MaterialKeywordTogglePlayableBehaviour_TypeDefinitionIndex = 61735;

	class MaterialKeywordTogglePlayableBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::Single value; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_TIMELINE_MATERIALKEYWORDTOGGLEPLAYABLEBEHAVIOUR__CTOR_OFFSET))(this);
		}
	};
}

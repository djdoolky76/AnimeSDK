#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }

#define DG_TWEENING_DOTWEENMODULEUI_UTILS_SWITCHTORECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x83ABC30)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI_Utils_TypeDefinitionIndex = 45922;

	class DOTweenModuleUI_Utils : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector2 SwitchToRectTransform(::UnityEngine::RectTransform* F4191CE07968336A, ::UnityEngine::RectTransform* F057CEE851D2D769)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI_UTILS_SWITCHTORECTTRANSFORM_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
		}
	};
}

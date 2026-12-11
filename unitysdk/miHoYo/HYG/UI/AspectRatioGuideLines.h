#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_UI_ASPECTRATIOGUIDELINES__CTOR_OFFSET UNITYSDK_OFFSET(0xC73BC60)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int AspectRatioGuideLines_TypeDefinitionIndex = 14011;

	class AspectRatioGuideLines : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ASPECTRATIOGUIDELINES__CTOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/AbstractProgressBar.h"

#define UNITYENGINE_UIELEMENTS_PROGRESSBAR__CTOR_OFFSET UNITYSDK_OFFSET(0x15282B30)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ProgressBar_TypeDefinitionIndex = 49168;

	class ProgressBar : public ::UnityEngine::UIElements::AbstractProgressBar
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PROGRESSBAR__CTOR_OFFSET))(this);
		}
	};
}

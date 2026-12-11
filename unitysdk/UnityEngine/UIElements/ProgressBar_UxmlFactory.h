#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_PROGRESSBAR_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x15282B80)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ProgressBar_UxmlFactory_TypeDefinitionIndex = 49167;

	class ProgressBar_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PROGRESSBAR_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}

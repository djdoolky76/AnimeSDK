#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_HELPBOX_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x152EE180)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int HelpBox_UxmlFactory_TypeDefinitionIndex = 49358;

	class HelpBox_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HELPBOX_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x151CD700)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RadioButtonGroup_UxmlFactory_TypeDefinitionIndex = 48584;

	class RadioButtonGroup_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_LABEL_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x152D7360)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Label_UxmlFactory_TypeDefinitionIndex = 49266;

	class Label_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LABEL_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}

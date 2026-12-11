#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_FLOATFIELD_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x15245610)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int FloatField_UxmlFactory_TypeDefinitionIndex = 48965;

	class FloatField_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}

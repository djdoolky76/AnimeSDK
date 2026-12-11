#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_LONGFIELD_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x153044D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int LongField_UxmlFactory_TypeDefinitionIndex = 49437;

	class LongField_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}

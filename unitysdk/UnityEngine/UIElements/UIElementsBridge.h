#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_UIELEMENTS_UIELEMENTSBRIDGE__CTOR_OFFSET UNITYSDK_OFFSET(0x151AEF90)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIElementsBridge_TypeDefinitionIndex = 48675;

	class UIElementsBridge : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIELEMENTSBRIDGE__CTOR_OFFSET))(this);
		}
	};
}

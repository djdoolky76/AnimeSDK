#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_FLOATFIELD_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x15245680)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int FloatField_UxmlTraits_TypeDefinitionIndex = 48966;

	class FloatField_UxmlTraits
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD_UXMLTRAITS__CTOR_OFFSET))(this);
		}
	};
}

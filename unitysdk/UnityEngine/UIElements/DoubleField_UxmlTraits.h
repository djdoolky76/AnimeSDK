#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x151E61C0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DoubleField_UxmlTraits_TypeDefinitionIndex = 48639;

	class DoubleField_UxmlTraits
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD_UXMLTRAITS__CTOR_OFFSET))(this);
		}
	};
}

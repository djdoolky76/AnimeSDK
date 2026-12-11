#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_FOLDOUT_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x15286430)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Foldout_UxmlFactory_TypeDefinitionIndex = 49183;

	class Foldout_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOLDOUT_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}

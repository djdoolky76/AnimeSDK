#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_IMAGE_UXMLFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x151F0A60)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Image_UxmlFactory_TypeDefinitionIndex = 48681;

	class Image_UxmlFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_UXMLFACTORY__CTOR_OFFSET))(this);
		}
	};
}

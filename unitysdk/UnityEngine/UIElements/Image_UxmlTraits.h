#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement_UxmlTraits.h"

#define UNITYENGINE_UIELEMENTS_IMAGE_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x151F0AD0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Image_UxmlTraits_TypeDefinitionIndex = 48682;

	class Image_UxmlTraits : public ::UnityEngine::UIElements::VisualElement_UxmlTraits
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMAGE_UXMLTRAITS__CTOR_OFFSET))(this);
		}
	};
}

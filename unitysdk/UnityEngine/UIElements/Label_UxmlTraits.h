#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TextElement_UxmlTraits.h"

#define UNITYENGINE_UIELEMENTS_LABEL_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x152D73D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Label_UxmlTraits_TypeDefinitionIndex = 49267;

	class Label_UxmlTraits : public ::UnityEngine::UIElements::TextElement_UxmlTraits
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LABEL_UXMLTRAITS__CTOR_OFFSET))(this);
		}
	};
}

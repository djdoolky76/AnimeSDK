#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"
#include "unitysdk/UnityEngine/Hash128.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }

#define UNITYENGINE_UIELEMENTS_UXMLHASH128ATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET UNITYSDK_OFFSET(0x152E5080)
#define UNITYENGINE_UIELEMENTS_UXMLHASH128ATTRIBUTEDESCRIPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x152E5220)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlHash128AttributeDescription_TypeDefinitionIndex = 49314;

	class UxmlHash128AttributeDescription
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLHASH128ATTRIBUTEDESCRIPTION__CTOR_OFFSET))(this);
		}

		::UnityEngine::Hash128 GetValueFromBag(::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::UnityEngine::Hash128(*)(::PVOID, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLHASH128ATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET))(this, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}

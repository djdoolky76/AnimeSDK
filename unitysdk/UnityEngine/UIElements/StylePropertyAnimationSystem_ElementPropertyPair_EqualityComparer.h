#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StylePropertyAnimationSystem_ElementPropertyPair.h"

#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_ELEMENTPROPERTYPAIR_EQUALITYCOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x15253610)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_ELEMENTPROPERTYPAIR_EQUALITYCOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15253630)
#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_ELEMENTPROPERTYPAIR_EQUALITYCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x15253600)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_ElementPropertyPair_EqualityComparer_TypeDefinitionIndex = 49010;

	class StylePropertyAnimationSystem_ElementPropertyPair_EqualityComparer : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_ELEMENTPROPERTYPAIR_EQUALITYCOMPARER__CTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::UnityEngine::UIElements::StylePropertyAnimationSystem_ElementPropertyPair EFF1A49B2A0B062F, ::UnityEngine::UIElements::StylePropertyAnimationSystem_ElementPropertyPair B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StylePropertyAnimationSystem_ElementPropertyPair, ::UnityEngine::UIElements::StylePropertyAnimationSystem_ElementPropertyPair))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_ELEMENTPROPERTYPAIR_EQUALITYCOMPARER_EQUALS_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 GetHashCode(::UnityEngine::UIElements::StylePropertyAnimationSystem_ElementPropertyPair E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::StylePropertyAnimationSystem_ElementPropertyPair))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_ELEMENTPROPERTYPAIR_EQUALITYCOMPARER_GETHASHCODE_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

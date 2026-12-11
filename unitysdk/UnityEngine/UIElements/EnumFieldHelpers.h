#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace System { class Enum; }
namespace System { class Type; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }
namespace UnityEngine::UIElements { template <typename T> class UxmlTypeAttributeDescription_1; }

#define UNITYENGINE_UIELEMENTS_ENUMFIELDHELPERS_EXTRACTVALUE_OFFSET UNITYSDK_OFFSET(0x151FE610)
#define UNITYENGINE_UIELEMENTS_ENUMFIELDHELPERS__CCTOR_OFFSET UNITYSDK_OFFSET(0x151FE480)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EnumFieldHelpers_TypeDefinitionIndex = 48764;

	class EnumFieldHelpers : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::UxmlStringAttributeDescription** StaticGet_value()
		{
			return (::UnityEngine::UIElements::UxmlStringAttributeDescription**)Il2CppClass::FromTypeDefinitionIndex(EnumFieldHelpers_TypeDefinitionIndex)->GetStaticField(0x2AD08, 2);
		}
		static ::UnityEngine::UIElements::UxmlTypeAttributeDescription_1<::System::Enum*>** StaticGet_type()
		{
			return (::UnityEngine::UIElements::UxmlTypeAttributeDescription_1<::System::Enum*>**)Il2CppClass::FromTypeDefinitionIndex(EnumFieldHelpers_TypeDefinitionIndex)->GetStaticField(0x2AD10, 2);
		}
		static ::UnityEngine::UIElements::UxmlBoolAttributeDescription** StaticGet_includeObsoleteValues()
		{
			return (::UnityEngine::UIElements::UxmlBoolAttributeDescription**)Il2CppClass::FromTypeDefinitionIndex(EnumFieldHelpers_TypeDefinitionIndex)->GetStaticField(0x2AD18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELDHELPERS__CCTOR_OFFSET))();
		}

		static ::System::Boolean ExtractValue(::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5, ::System::Type*& B764AB880D481766, ::System::Enum*& B802726AE5865D01, ::System::Boolean& B43147FB794C6139)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext, ::System::Type*&, ::System::Enum*&, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELDHELPERS_EXTRACTVALUE_OFFSET))(FACB9CA38D3D01CC, FF2B0F74D91891E5, B764AB880D481766, B802726AE5865D01, B43147FB794C6139);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/SliderDirection.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class TextField; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class ClampedDragger_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseSlider_1_TypeDefinitionIndex = 48953;

	template <typename T>
	class BaseSlider_1
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseSlider_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseSlider_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseSlider_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_horizontalVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseSlider_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_verticalVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseSlider_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_dragContainerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseSlider_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_trackerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseSlider_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_draggerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseSlider_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_draggerBorderUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseSlider_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_textFieldClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseSlider_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::UnityEngine::UIElements::VisualElement* _dragContainer_k__BackingField; // 0x0
		::UnityEngine::UIElements::VisualElement* _dragElement_k__BackingField; // 0x0
		::UnityEngine::UIElements::VisualElement* _trackElement_k__BackingField; // 0x0
		::UnityEngine::UIElements::VisualElement* _dragBorderElement_k__BackingField; // 0x0
		::UnityEngine::UIElements::TextField* _inputTextField_k__BackingField; // 0x0
		::System::Boolean m_IsEditingTextField; // 0x0
		T m_LowValue; // 0x0
		T m_HighValue; // 0x0
		::System::Single m_PageSize; // 0x0
		::System::Boolean m_ShowInputField; // 0x0
		::System::Boolean _clamped_k__BackingField; // 0x0
		::UnityEngine::UIElements::ClampedDragger_1<T>* _clampedDragger_k__BackingField; // 0x0
		::UnityEngine::Rect m_DragElementStartPos; // 0x0
		::UnityEngine::UIElements::SliderDirection m_Direction; // 0x0
		::System::Boolean m_Inverted; // 0x0
	};
}

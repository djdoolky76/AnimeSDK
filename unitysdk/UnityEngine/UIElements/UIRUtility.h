#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Object; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_UIRUTILITY_DESTROY_OFFSET UNITYSDK_OFFSET(0x151AE700)
#define UNITYENGINE_UIELEMENTS_UIRUTILITY_GETNEXTPOW2EXP_OFFSET UNITYSDK_OFFSET(0x151F48F0)
#define UNITYENGINE_UIELEMENTS_UIRUTILITY_GETNEXTPOW2_OFFSET UNITYSDK_OFFSET(0x151F4590)
#define UNITYENGINE_UIELEMENTS_UIRUTILITY_GETPREVPOW2_OFFSET UNITYSDK_OFFSET(0x151F45F0)
#define UNITYENGINE_UIELEMENTS_UIRUTILITY_ISELEMENTSELFHIDDEN_OFFSET UNITYSDK_OFFSET(0x151F44E0)
#define UNITYENGINE_UIELEMENTS_UIRUTILITY_ISROUNDRECT_OFFSET UNITYSDK_OFFSET(0x151F46A0)
#define UNITYENGINE_UIELEMENTS_UIRUTILITY_ISVECTORIMAGEBACKGROUND_OFFSET UNITYSDK_OFFSET(0x151F4620)
#define UNITYENGINE_UIELEMENTS_UIRUTILITY_SHAPEWINDINGISCLOCKWISE_OFFSET UNITYSDK_OFFSET(0x151F45A0)
#define UNITYENGINE_UIELEMENTS_UIRUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x151F4890)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIRUtility_TypeDefinitionIndex = 48705;

	class UIRUtility : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_k_DefaultWorldSpaceShaderName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIRUtility_TypeDefinitionIndex)->GetStaticField(0x2B220, 2);
		}
		static ::System::String** StaticGet_k_DefaultShaderName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIRUtility_TypeDefinitionIndex)->GetStaticField(0x2B228, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRUTILITY__CCTOR_OFFSET))();
		}

		static ::System::Boolean IsElementSelfHidden(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRUTILITY_ISELEMENTSELFHIDDEN_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::System::Int32 GetNextPow2(::System::Int32 FE6160C56CD6FF71)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRUTILITY_GETNEXTPOW2_OFFSET))(FE6160C56CD6FF71);
		}

		static ::System::Boolean ShapeWindingIsClockwise(::System::Int32 A18862C66C651D1E, ::System::Int32 A1EF17455FE0031D)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRUTILITY_SHAPEWINDINGISCLOCKWISE_OFFSET))(A18862C66C651D1E, A1EF17455FE0031D);
		}

		static ::System::Int32 GetPrevPow2(::System::Int32 FE6160C56CD6FF71)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRUTILITY_GETPREVPOW2_OFFSET))(FE6160C56CD6FF71);
		}

		static ::System::Boolean IsVectorImageBackground(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRUTILITY_ISVECTORIMAGEBACKGROUND_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::System::Boolean IsRoundRect(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRUTILITY_ISROUNDRECT_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::System::Int32 GetNextPow2Exp(::System::Int32 FE6160C56CD6FF71)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRUTILITY_GETNEXTPOW2EXP_OFFSET))(FE6160C56CD6FF71);
		}

		static ::System::Void Destroy(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRUTILITY_DESTROY_OFFSET))(E6305A864FEE47A4);
		}
	};
}

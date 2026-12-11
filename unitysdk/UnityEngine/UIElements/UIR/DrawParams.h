#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }

#define UNITYENGINE_UIELEMENTS_UIR_DRAWPARAMS_RESET_OFFSET UNITYSDK_OFFSET(0x15266070)
#define UNITYENGINE_UIELEMENTS_UIR_DRAWPARAMS__CCTOR_OFFSET UNITYSDK_OFFSET(0x152662B0)
#define UNITYENGINE_UIELEMENTS_UIR_DRAWPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x15265F30)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int DrawParams_TypeDefinitionIndex = 49085;

	class DrawParams : public ::System::Object
	{
	public:
		static ::UnityEngine::Rect* StaticGet_k_FullNormalizedRect()
		{
			return (::UnityEngine::Rect*)Il2CppClass::FromTypeDefinitionIndex(DrawParams_TypeDefinitionIndex)->GetStaticField(0xCCE0, 1);
		}
		static ::UnityEngine::Rect* StaticGet_k_UnlimitedRect()
		{
			return (::UnityEngine::Rect*)Il2CppClass::FromTypeDefinitionIndex(DrawParams_TypeDefinitionIndex)->GetStaticField(0xCCF0, 1);
		}
		::System::Collections::Generic::Stack_1<::UnityEngine::Matrix4x4>* view; // 0x10
		::System::Collections::Generic::Stack_1<::UnityEngine::Rect>* scissor; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::RenderTexture*>* renderTexture; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* defaultMaterial; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_DRAWPARAMS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_DRAWPARAMS__CCTOR_OFFSET))();
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_DRAWPARAMS_RESET_OFFSET))(this);
		}
	};
}

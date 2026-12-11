#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LWGUI/Runtime/LwguiGradient/LwguiGradient_ChannelMask.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_4.h"
#include "unitysdk/UnityEngine/ColorSpace.h"
#include "unitysdk/UnityEngine/Keyframe.h"

namespace LWGUI::Runtime::LwguiGradient { class LwguiGradient; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Texture2D; }

#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER_CLEARRAMPPREVIEWCACHES_OFFSET UNITYSDK_OFFSET(0x13CFE440)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER_DESTROYINEDITORORRUNTIME_OFFSET UNITYSDK_OFFSET(0x13CFE3F0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER_SETLINEARTANGENTMODE_OFFSET UNITYSDK_OFFSET(0x13CFE3D0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER_SETLINEARTANGENTS_OFFSET UNITYSDK_OFFSET(0x13CFDF60)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER_SETRAMPPREVIEW_OFFSET UNITYSDK_OFFSET(0x13CFE750)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER_TRYGETRAMPPREVIEW_OFFSET UNITYSDK_OFFSET(0x13CFE180)

namespace LWGUI::Runtime::LwguiGradient
{
	inline static constexpr unsigned int LwguiGradientHelper_TypeDefinitionIndex = 61449;

	class LwguiGradientHelper : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_4<::System::Int32, ::System::Int32, ::UnityEngine::ColorSpace, ::System::Object*>, ::UnityEngine::Texture2D*>*>** StaticGet__gradientToPreviewDic()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_4<::System::Int32, ::System::Int32, ::UnityEngine::ColorSpace, ::System::Object*>, ::UnityEngine::Texture2D*>*>**)Il2CppClass::FromTypeDefinitionIndex(LwguiGradientHelper_TypeDefinitionIndex)->GetStaticField(0x22D38, 2);
		}

		static ::System::Void SetLinearTangents(::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER_SETLINEARTANGENTS_OFFSET))(FF7CBD80374EBF06);
		}

		static ::System::Boolean TryGetRampPreview(::LWGUI::Runtime::LwguiGradient::LwguiGradient* F92D9A62297C1E37, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::ColorSpace A8268DCB59E325DF, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask B5E077604A26A057, ::UnityEngine::Texture2D*& B98709AC2A40A95B)
		{
			return ((::System::Boolean(*)(::LWGUI::Runtime::LwguiGradient::LwguiGradient*, ::System::Int32, ::System::Int32, ::UnityEngine::ColorSpace, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask, ::UnityEngine::Texture2D*&))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER_TRYGETRAMPPREVIEW_OFFSET))(F92D9A62297C1E37, A3E33A54D93E6797, FD358CE667466C93, A8268DCB59E325DF, B5E077604A26A057, B98709AC2A40A95B);
		}

		static ::UnityEngine::Keyframe SetLinearTangentMode(::UnityEngine::Keyframe A4976DFCF4542F84)
		{
			return ((::UnityEngine::Keyframe(*)(::UnityEngine::Keyframe))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER_SETLINEARTANGENTMODE_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::Void DestroyInEditorOrRuntime(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER_DESTROYINEDITORORRUNTIME_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Void ClearRampPreviewCaches()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER_CLEARRAMPPREVIEWCACHES_OFFSET))();
		}

		static ::System::Void SetRampPreview(::LWGUI::Runtime::LwguiGradient::LwguiGradient* F92D9A62297C1E37, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::ColorSpace A8268DCB59E325DF, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask B5E077604A26A057, ::UnityEngine::Texture2D* AAE0CB52A79EE879)
		{
			return ((::System::Void(*)(::LWGUI::Runtime::LwguiGradient::LwguiGradient*, ::System::Int32, ::System::Int32, ::UnityEngine::ColorSpace, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER_SETRAMPPREVIEW_OFFSET))(F92D9A62297C1E37, A3E33A54D93E6797, FD358CE667466C93, A8268DCB59E325DF, B5E077604A26A057, AAE0CB52A79EE879);
		}
	};
}

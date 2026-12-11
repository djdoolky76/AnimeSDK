#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MonoBehaviour; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define LETAI_EXTENSIONMETHODS_APPROXIMATELY_OFFSET UNITYSDK_OFFSET(0x13CFDAC0)
#define LETAI_EXTENSIONMETHODS_BLITFULLSCREENTRIANGLE_OFFSET UNITYSDK_OFFSET(0x13CFD980)
#define LETAI_EXTENSIONMETHODS_FRAC_OFFSET UNITYSDK_OFFSET(0x13CFD950)
#define LETAI_EXTENSIONMETHODS_GET_FULLSCREENTRIANGLE_OFFSET UNITYSDK_OFFSET(0x13CFD290)
#define LETAI_EXTENSIONMETHODS_LOCALTOSCREENPOINT_OFFSET UNITYSDK_OFFSET(0x13CFD830)
#define LETAI_EXTENSIONMETHODS_NEXTFRAMES_OFFSET UNITYSDK_OFFSET(0x13CF3490)
#define LETAI_EXTENSIONMETHODS_NEXTFRAME_OFFSET UNITYSDK_OFFSET(0x13CFD7D0)
#define LETAI_EXTENSIONMETHODS_QUICKAPPROXIMATE_OFFSET UNITYSDK_OFFSET(0x13CFDB30)
#define LETAI_EXTENSIONMETHODS_SCREENTOCANVASSIZE_OFFSET UNITYSDK_OFFSET(0x13CFD620)
#define LETAI_EXTENSIONMETHODS_SETKEYWORD_OFFSET UNITYSDK_OFFSET(0x13CFA080)
#define LETAI_EXTENSIONMETHODS_TOMINMAXVECTOR_OFFSET UNITYSDK_OFFSET(0x13CF7B10)
#define LETAI_EXTENSIONMETHODS_WITHA_OFFSET UNITYSDK_OFFSET(0x13CF5490)
#define LETAI_EXTENSIONMETHODS_WITHZ_OFFSET UNITYSDK_OFFSET(0x13CF5D40)

namespace LeTai
{
	inline static constexpr unsigned int ExtensionMethods_TypeDefinitionIndex = 60402;

	class ExtensionMethods : public ::System::Object
	{
	public:
		static ::UnityEngine::Mesh** StaticGet_fullscreenTriangle()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(ExtensionMethods_TypeDefinitionIndex)->GetStaticField(0x22D58, 2);
		}

		static ::UnityEngine::Mesh* get_FullscreenTriangle()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS_GET_FULLSCREENTRIANGLE_OFFSET))();
		}

		static ::UnityEngine::Vector2 ScreenToCanvasSize(::UnityEngine::RectTransform* AC56E011A0135032, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::UnityEngine::Camera* A6F9840DCD3C6E0A)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS_SCREENTOCANVASSIZE_OFFSET))(AC56E011A0135032, F0C4195D45FF4AC5, A6F9840DCD3C6E0A);
		}

		static ::System::Collections::IEnumerator* NextFrame(::System::Action* B68FE63E3C4511BA, ::System::Int32 AF001D069D77B935)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS_NEXTFRAME_OFFSET))(B68FE63E3C4511BA, AF001D069D77B935);
		}

		static ::UnityEngine::Vector2 LocalToScreenPoint(::UnityEngine::RectTransform* AC56E011A0135032, ::UnityEngine::Vector3 A2FAC329415EAD67, ::UnityEngine::Camera* A6F9840DCD3C6E0A)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS_LOCALTOSCREENPOINT_OFFSET))(AC56E011A0135032, A2FAC329415EAD67, A6F9840DCD3C6E0A);
		}

		static ::UnityEngine::Vector2 Frac(::UnityEngine::Vector2 A3497B133B82518D)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS_FRAC_OFFSET))(A3497B133B82518D);
		}

		static ::UnityEngine::Vector4 ToMinMaxVector(::UnityEngine::Rect A8BA3DF72DCA74F3)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Rect))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS_TOMINMAXVECTOR_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Void NextFrames(::UnityEngine::MonoBehaviour* F1970784717457B3, ::System::Action* B68FE63E3C4511BA, ::System::Int32 AF001D069D77B935)
		{
			return ((::System::Void(*)(::UnityEngine::MonoBehaviour*, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS_NEXTFRAMES_OFFSET))(F1970784717457B3, B68FE63E3C4511BA, AF001D069D77B935);
		}

		static ::System::Void BlitFullscreenTriangle(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier FF234AD3F764F6AB, ::UnityEngine::Rendering::RenderTargetIdentifier A5EC181AC2EC5E6E, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS_BLITFULLSCREENTRIANGLE_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, B81365029BF3C26C, AC63F4234E5AC364);
		}

		static ::UnityEngine::Vector3 WithZ(::UnityEngine::Vector2 A8BA3DF72DCA74F3, ::System::Single AD411FDC6890B367)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS_WITHZ_OFFSET))(A8BA3DF72DCA74F3, AD411FDC6890B367);
		}

		static ::UnityEngine::Color WithA(::UnityEngine::Color A8BA3DF72DCA74F3, ::System::Single BF834F5665C88EA2)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS_WITHA_OFFSET))(A8BA3DF72DCA74F3, BF834F5665C88EA2);
		}

		static ::System::Void SetKeyword(::UnityEngine::Material* B81365029BF3C26C, ::System::String* B62179664679D319, ::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS_SETKEYWORD_OFFSET))(B81365029BF3C26C, B62179664679D319, A22745965382A559);
		}

		static ::System::Boolean Approximately(::UnityEngine::Rect A8BA3DF72DCA74F3, ::UnityEngine::Rect EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS_APPROXIMATELY_OFFSET))(A8BA3DF72DCA74F3, EA7DFFDE8620248D);
		}

		static ::System::Boolean QuickApproximate(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_EXTENSIONMETHODS_QUICKAPPROXIMATE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}

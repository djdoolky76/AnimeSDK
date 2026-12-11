#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define UNITYENGINE_RECTTRANSFORMUTILITY_CALCULATERELATIVERECTTRANSFORMBOUNDS_1_OFFSET UNITYSDK_OFFSET(0x1533DB10)
#define UNITYENGINE_RECTTRANSFORMUTILITY_CALCULATERELATIVERECTTRANSFORMBOUNDS_OFFSET UNITYSDK_OFFSET(0x1533DAB0)
#define UNITYENGINE_RECTTRANSFORMUTILITY_FLIPLAYOUTAXES_OFFSET UNITYSDK_OFFSET(0x1533E440)
#define UNITYENGINE_RECTTRANSFORMUTILITY_FLIPLAYOUTONAXIS_OFFSET UNITYSDK_OFFSET(0x1533E740)
#define UNITYENGINE_RECTTRANSFORMUTILITY_GETTRANSPOSED_OFFSET UNITYSDK_OFFSET(0x1533E6D0)
#define UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x1533EA80)
#define UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTPOINT_OFFSET UNITYSDK_OFFSET(0x1533EB40)
#define UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTRECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x1533DAA0)
#define UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTRECT_OFFSET UNITYSDK_OFFSET(0x1533E3E0)
#define UNITYENGINE_RECTTRANSFORMUTILITY_POINTINRECTANGLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1533E730)
#define UNITYENGINE_RECTTRANSFORMUTILITY_POINTINRECTANGLE_OFFSET UNITYSDK_OFFSET(0x1533E6E0)
#define UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_1_OFFSET UNITYSDK_OFFSET(0x1533D330)
#define UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_2_OFFSET UNITYSDK_OFFSET(0x1533D3F0)
#define UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_OFFSET UNITYSDK_OFFSET(0x1533D260)
#define UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTOLOCALPOINTINRECTANGLE_OFFSET UNITYSDK_OFFSET(0x1533EA90)
#define UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTORAY_OFFSET UNITYSDK_OFFSET(0x1533D930)
#define UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTOWORLDPOINTINRECTANGLE_OFFSET UNITYSDK_OFFSET(0x1533D470)
#define UNITYENGINE_RECTTRANSFORMUTILITY_WORLDTOSCREENPOINT_OFFSET UNITYSDK_OFFSET(0x1533E310)
#define UNITYENGINE_RECTTRANSFORMUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x1533EBA0)
#define UNITYENGINE_RECTTRANSFORMUTILITY__CTOR_OFFSET UNITYSDK_OFFSET(0x1533EA70)

namespace UnityEngine
{
	inline static constexpr unsigned int RectTransformUtility_TypeDefinitionIndex = 61201;

	class RectTransformUtility : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_s_Corners()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(RectTransformUtility_TypeDefinitionIndex)->GetStaticField(0x2BC60, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY__CCTOR_OFFSET))();
		}

		static ::System::Boolean RectangleContainsScreenPoint(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 FA9153B5B137683B)
		{
			return ((::System::Boolean(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_OFFSET))(E06BE1C1951878ED, FA9153B5B137683B);
		}

		static ::System::Boolean RectangleContainsScreenPoint_1(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 FA9153B5B137683B, ::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Boolean(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_1_OFFSET))(E06BE1C1951878ED, FA9153B5B137683B, A28C0032EBE9726B);
		}

		static ::System::Boolean ScreenPointToWorldPointInRectangle(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 FA9153B5B137683B, ::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Vector3& FBF52C6C55151B2D)
		{
			return ((::System::Boolean(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTOWORLDPOINTINRECTANGLE_OFFSET))(E06BE1C1951878ED, FA9153B5B137683B, A28C0032EBE9726B, FBF52C6C55151B2D);
		}

		static ::System::Void PixelAdjustRect_Injected(::UnityEngine::RectTransform* BA9352B13B97C512, ::UnityEngine::Canvas* A3FEF5857301166E, ::UnityEngine::Rect& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Canvas*, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTRECT_INJECTED_OFFSET))(BA9352B13B97C512, A3FEF5857301166E, B8B007D6F7F41854);
		}

		static ::UnityEngine::Bounds CalculateRelativeRectTransformBounds(::UnityEngine::Transform* A10143C709BB3C3D)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_CALCULATERELATIVERECTTRANSFORMBOUNDS_OFFSET))(A10143C709BB3C3D);
		}

		static ::UnityEngine::Bounds CalculateRelativeRectTransformBounds_1(::UnityEngine::Transform* BC540AF61DCC47B7, ::UnityEngine::Transform* E2CEC2A6690E15E9)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_CALCULATERELATIVERECTTRANSFORMBOUNDS_1_OFFSET))(BC540AF61DCC47B7, E2CEC2A6690E15E9);
		}

		static ::UnityEngine::Vector2 WorldToScreenPoint(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Vector3 FBF52C6C55151B2D)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Camera*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_WORLDTOSCREENPOINT_OFFSET))(A28C0032EBE9726B, FBF52C6C55151B2D);
		}

		static ::UnityEngine::Rect PixelAdjustRect(::UnityEngine::RectTransform* BA9352B13B97C512, ::UnityEngine::Canvas* A3FEF5857301166E)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::RectTransform*, ::UnityEngine::Canvas*))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTRECT_OFFSET))(BA9352B13B97C512, A3FEF5857301166E);
		}

		static ::System::Void FlipLayoutAxes(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Boolean E34C76EDB72C7737, ::System::Boolean F58C664FF64EDEAC)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_FLIPLAYOUTAXES_OFFSET))(E06BE1C1951878ED, E34C76EDB72C7737, F58C664FF64EDEAC);
		}

		static ::System::Boolean PointInRectangle(::UnityEngine::Vector2 FA9153B5B137683B, ::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Vector4 A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_POINTINRECTANGLE_OFFSET))(FA9153B5B137683B, E06BE1C1951878ED, A28C0032EBE9726B, A9B543FB0CE9D405);
		}

		static ::System::Boolean PointInRectangle_Injected(::UnityEngine::Vector2& FA9153B5B137683B, ::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Vector4& A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2&, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_POINTINRECTANGLE_INJECTED_OFFSET))(FA9153B5B137683B, E06BE1C1951878ED, A28C0032EBE9726B, A9B543FB0CE9D405);
		}

		static ::UnityEngine::Ray ScreenPointToRay(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Vector2 FB5AA0C2D9AFEEF9)
		{
			return ((::UnityEngine::Ray(*)(::UnityEngine::Camera*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTORAY_OFFSET))(A28C0032EBE9726B, FB5AA0C2D9AFEEF9);
		}

		static ::System::Void FlipLayoutOnAxis(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Int32 EC12E2CAB40B9172, ::System::Boolean E34C76EDB72C7737, ::System::Boolean F58C664FF64EDEAC)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_FLIPLAYOUTONAXIS_OFFSET))(E06BE1C1951878ED, EC12E2CAB40B9172, E34C76EDB72C7737, F58C664FF64EDEAC);
		}

		static ::System::Void PixelAdjustPoint_Injected(::UnityEngine::Vector2& F9EF1CDB5AE4F0DF, ::UnityEngine::Transform* FAAB0ED8B56ACEFB, ::UnityEngine::Canvas* A3FEF5857301166E, ::UnityEngine::Vector2& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Vector2&, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTPOINT_INJECTED_OFFSET))(F9EF1CDB5AE4F0DF, FAAB0ED8B56ACEFB, A3FEF5857301166E, B8B007D6F7F41854);
		}

		static ::UnityEngine::Vector2 GetTransposed(::UnityEngine::Vector2 ED98CF975E7FF3B0)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_GETTRANSPOSED_OFFSET))(ED98CF975E7FF3B0);
		}

		static ::System::Boolean ScreenPointToLocalPointInRectangle(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 FA9153B5B137683B, ::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Vector2& A2FAC329415EAD67)
		{
			return ((::System::Boolean(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_SCREENPOINTTOLOCALPOINTINRECTANGLE_OFFSET))(E06BE1C1951878ED, FA9153B5B137683B, A28C0032EBE9726B, A2FAC329415EAD67);
		}

		static ::UnityEngine::Vector2 PixelAdjustPoint(::UnityEngine::Vector2 F9EF1CDB5AE4F0DF, ::UnityEngine::Transform* FAAB0ED8B56ACEFB, ::UnityEngine::Canvas* A3FEF5857301166E)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Transform*, ::UnityEngine::Canvas*))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_PIXELADJUSTPOINT_OFFSET))(F9EF1CDB5AE4F0DF, FAAB0ED8B56ACEFB, A3FEF5857301166E);
		}

		static ::System::Boolean RectangleContainsScreenPoint_2(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 FA9153B5B137683B, ::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Vector4 A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTTRANSFORMUTILITY_RECTANGLECONTAINSSCREENPOINT_2_OFFSET))(E06BE1C1951878ED, FA9153B5B137683B, A28C0032EBE9726B, A9B543FB0CE9D405);
		}
	};
}

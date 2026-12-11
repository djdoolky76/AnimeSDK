#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/FrustmIntersectResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ScaleMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define CHOCDINO_UIFX_MATHUTILS_CREATERANDOMINDICES_OFFSET UNITYSDK_OFFSET(0xD7ED630)
#define CHOCDINO_UIFX_MATHUTILS_DAMPTOWARDS_1_OFFSET UNITYSDK_OFFSET(0xD7ED740)
#define CHOCDINO_UIFX_MATHUTILS_DAMPTOWARDS_2_OFFSET UNITYSDK_OFFSET(0xD7EDBD0)
#define CHOCDINO_UIFX_MATHUTILS_DAMPTOWARDS_3_OFFSET UNITYSDK_OFFSET(0xD7EDD20)
#define CHOCDINO_UIFX_MATHUTILS_DAMPTOWARDS_4_OFFSET UNITYSDK_OFFSET(0xD7EDE60)
#define CHOCDINO_UIFX_MATHUTILS_DAMPTOWARDS_5_OFFSET UNITYSDK_OFFSET(0xD7EE070)
#define CHOCDINO_UIFX_MATHUTILS_DAMPTOWARDS_OFFSET UNITYSDK_OFFSET(0xD7ED5A0)
#define CHOCDINO_UIFX_MATHUTILS_GETDAMPLERPFACTOR_OFFSET UNITYSDK_OFFSET(0xD7DA720)
#define CHOCDINO_UIFX_MATHUTILS_GETFRUSTUMINTERSECTSOBB_OFFSET UNITYSDK_OFFSET(0xD7DC590)
#define CHOCDINO_UIFX_MATHUTILS_GETRELATIVERECT_OFFSET UNITYSDK_OFFSET(0xD7EDCC0)
#define CHOCDINO_UIFX_MATHUTILS_HASMATRIXCHANGED_OFFSET UNITYSDK_OFFSET(0xD7ED480)
#define CHOCDINO_UIFX_MATHUTILS_LERP3_OFFSET UNITYSDK_OFFSET(0xD7EDFD0)
#define CHOCDINO_UIFX_MATHUTILS_LERPUNCLAMPED_1_OFFSET UNITYSDK_OFFSET(0xD7DA750)
#define CHOCDINO_UIFX_MATHUTILS_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0xD7ED7B0)
#define CHOCDINO_UIFX_MATHUTILS_PADANDROUNDTONEXTMULTIPLE_OFFSET UNITYSDK_OFFSET(0xD7DE130)
#define CHOCDINO_UIFX_MATHUTILS_RESIZERECTTOASPECTRATIO_OFFSET UNITYSDK_OFFSET(0xD7ED380)
#define CHOCDINO_UIFX_MATHUTILS_SNAPRECTTORECTEDGES_OFFSET UNITYSDK_OFFSET(0xD7ED230)
#define CHOCDINO_UIFX_MATHUTILS_SNAPRECTTORECTHORIZ_OFFSET UNITYSDK_OFFSET(0xD7ED2E0)
#define CHOCDINO_UIFX_MATHUTILS_SNAPRECTTORECTVERT_OFFSET UNITYSDK_OFFSET(0xD7ED330)
#define CHOCDINO_UIFX_MATHUTILS_SNAP_OFFSET UNITYSDK_OFFSET(0xD7EDFA0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int MathUtils_TypeDefinitionIndex = 57844;

	class MathUtils : public ::System::Object
	{
	public:
		static ::System::Single GetDampLerpFactor(::System::Single F5D7781158A347AA, ::System::Single E137857F053F828C)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_GETDAMPLERPFACTOR_OFFSET))(F5D7781158A347AA, E137857F053F828C);
		}

		static ::UnityEngine::Rect SnapRectToRectEdges(::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Rect A729875DF9D84702, ::System::Boolean E855F074A8506DEB, ::System::Boolean FE15B7E8039B5FDD, ::System::Single EF97AF574ED5E6EB, ::System::Single BB534E1440FF6EDC)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Rect, ::UnityEngine::Rect, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_SNAPRECTTORECTEDGES_OFFSET))(E06BE1C1951878ED, A729875DF9D84702, E855F074A8506DEB, FE15B7E8039B5FDD, EF97AF574ED5E6EB, BB534E1440FF6EDC);
		}

		static ::UnityEngine::Rect ResizeRectToAspectRatio(::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::ScaleMode A34096280C159720, ::System::Single F39D0F86C95804DC)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Rect, ::UnityEngine::ScaleMode, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_RESIZERECTTOASPECTRATIO_OFFSET))(E06BE1C1951878ED, A34096280C159720, F39D0F86C95804DC);
		}

		static ::ChocDino::UIFX::FrustmIntersectResult GetFrustumIntersectsOBB(::Il2CppArray<::UnityEngine::Plane>* F4363AE15C0F9A7F, ::Il2CppArray<::UnityEngine::Vector3>* A73673CEA1F7D31D)
		{
			return ((::ChocDino::UIFX::FrustmIntersectResult(*)(::Il2CppArray<::UnityEngine::Plane>*, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_GETFRUSTUMINTERSECTSOBB_OFFSET))(F4363AE15C0F9A7F, A73673CEA1F7D31D);
		}

		static ::System::Boolean HasMatrixChanged(::UnityEngine::Matrix4x4 BF834F5665C88EA2, ::UnityEngine::Matrix4x4 E127E220E7FA5ED0, ::System::Boolean A979C4193C8167BA)
		{
			return ((::System::Boolean(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_HASMATRIXCHANGED_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, A979C4193C8167BA);
		}

		static ::UnityEngine::Vector2 DampTowards(::UnityEngine::Vector2 BF834F5665C88EA2, ::UnityEngine::Vector2 E127E220E7FA5ED0, ::System::Single F5D7781158A347AA, ::System::Single E137857F053F828C)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_DAMPTOWARDS_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, F5D7781158A347AA, E137857F053F828C);
		}

		static ::System::Void CreateRandomIndices(::Il2CppArray<::System::Int32>*& E59ACB20668AB767, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Int32>*&, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_CREATERANDOMINDICES_OFFSET))(E59ACB20668AB767, A766843D968F3F74);
		}

		static ::System::Single DampTowards_1(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single F5D7781158A347AA, ::System::Single E137857F053F828C)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_DAMPTOWARDS_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, F5D7781158A347AA, E137857F053F828C);
		}

		static ::UnityEngine::Matrix4x4 LerpUnclamped(::UnityEngine::Matrix4x4 BF834F5665C88EA2, ::UnityEngine::Matrix4x4 E127E220E7FA5ED0, ::System::Single E3528DD04464D710, ::System::Boolean AFA826DCF6530BB8)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_LERPUNCLAMPED_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710, AFA826DCF6530BB8);
		}

		static ::UnityEngine::Rect SnapRectToRectVert(::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Rect A729875DF9D84702, ::System::Single B4390D44F56C6E83)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Rect, ::UnityEngine::Rect, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_SNAPRECTTORECTVERT_OFFSET))(E06BE1C1951878ED, A729875DF9D84702, B4390D44F56C6E83);
		}

		static ::UnityEngine::Rect SnapRectToRectHoriz(::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Rect A729875DF9D84702, ::System::Single B4390D44F56C6E83)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Rect, ::UnityEngine::Rect, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_SNAPRECTTORECTHORIZ_OFFSET))(E06BE1C1951878ED, A729875DF9D84702, B4390D44F56C6E83);
		}

		static ::UnityEngine::Vector3 DampTowards_2(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::System::Single F5D7781158A347AA, ::System::Single E137857F053F828C)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_DAMPTOWARDS_2_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, F5D7781158A347AA, E137857F053F828C);
		}

		static ::UnityEngine::Rect GetRelativeRect(::UnityEngine::Rect FB7E3A88246FD4A5, ::UnityEngine::Rect A096B8638B8E9B9C)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_GETRELATIVERECT_OFFSET))(FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}

		static ::UnityEngine::Vector4 DampTowards_3(::UnityEngine::Vector4 BF834F5665C88EA2, ::UnityEngine::Vector4 E127E220E7FA5ED0, ::System::Single F5D7781158A347AA, ::System::Single E137857F053F828C)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_DAMPTOWARDS_3_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, F5D7781158A347AA, E137857F053F828C);
		}

		static ::System::Void LerpUnclamped_1(::UnityEngine::Matrix4x4& EA4F97DD668BF1E6, ::UnityEngine::Matrix4x4 E127E220E7FA5ED0, ::System::Single E3528DD04464D710, ::System::Boolean AFA826DCF6530BB8)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_LERPUNCLAMPED_1_OFFSET))(EA4F97DD668BF1E6, E127E220E7FA5ED0, E3528DD04464D710, AFA826DCF6530BB8);
		}

		static ::UnityEngine::Color DampTowards_4(::UnityEngine::Color BF834F5665C88EA2, ::UnityEngine::Color E127E220E7FA5ED0, ::System::Single F5D7781158A347AA, ::System::Single E137857F053F828C)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_DAMPTOWARDS_4_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, F5D7781158A347AA, E137857F053F828C);
		}

		static ::System::Int32 PadAndRoundToNextMultiple(::System::Single EA22924C70403BEB, ::System::Int32 E319B5A18DFA48F2, ::System::Int32 FC95780278DF1963)
		{
			return ((::System::Int32(*)(::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_PADANDROUNDTONEXTMULTIPLE_OFFSET))(EA22924C70403BEB, E319B5A18DFA48F2, FC95780278DF1963);
		}

		static ::System::Single Snap(::System::Single EA22924C70403BEB, ::System::Single E8755C23933A46EB)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_SNAP_OFFSET))(EA22924C70403BEB, E8755C23933A46EB);
		}

		static ::System::Single Lerp3(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single A9CF98C4ADA39894, ::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_LERP3_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894, E3528DD04464D710);
		}

		static ::UnityEngine::Matrix4x4 DampTowards_5(::UnityEngine::Matrix4x4 BF834F5665C88EA2, ::UnityEngine::Matrix4x4 E127E220E7FA5ED0, ::System::Single F5D7781158A347AA, ::System::Single E137857F053F828C)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MATHUTILS_DAMPTOWARDS_5_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, F5D7781158A347AA, E137857F053F828C);
		}
	};
}

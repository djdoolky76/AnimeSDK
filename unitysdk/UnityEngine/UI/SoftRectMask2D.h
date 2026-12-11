#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/RectMask2D.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class MaskableGraphic; }

#define UNITYENGINE_UI_SOFTRECTMASK2D_BUILDSOFTNESSVECTOR_OFFSET UNITYSDK_OFFSET(0xC695500)
#define UNITYENGINE_UI_SOFTRECTMASK2D_UPDATECLIPSOFTNESS_OFFSET UNITYSDK_OFFSET(0xC695650)
#define UNITYENGINE_UI_SOFTRECTMASK2D_UPDATESOFTMASKBYTRANSFORM_OFFSET UNITYSDK_OFFSET(0xC6950B0)
#define UNITYENGINE_UI_SOFTRECTMASK2D__CTOR_OFFSET UNITYSDK_OFFSET(0xC694FF0)
#define UNITYENGINE_UI_SOFTRECTMASK2D___IFIXBASEPROXY_UPDATECLIPSOFTNESS_OFFSET UNITYSDK_OFFSET(0xC694FE0)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int SoftRectMask2D_TypeDefinitionIndex = 13737;

	class SoftRectMask2D : public ::UnityEngine::UI::RectMask2D
	{
	public:
		::System::Boolean m_EnableLeftSoftness; // 0x90
		::System::Byte _padding0[0x3];
		::System::Int32 m_LeftSoftness; // 0x94
		::System::Boolean m_EnableRightSoftness; // 0x98
		::System::Byte _padding1[0x3];
		::System::Int32 m_RightSoftness; // 0x9C
		::System::Boolean m_EnableTopSoftness; // 0xA0
		::System::Byte _padding2[0x3];
		::System::Int32 m_TopSoftness; // 0xA4
		::System::Boolean m_EnableBottomSoftness; // 0xA8
		::System::Byte _padding3[0x3];
		::System::Int32 m_BottomSoftness; // 0xAC
		::System::Collections::Generic::List_1<::UnityEngine::UI::MaskableGraphic*>* m_TempGraphics; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_SOFTRECTMASK2D__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_UpdateClipSoftness()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_SOFTRECTMASK2D___IFIXBASEPROXY_UPDATECLIPSOFTNESS_OFFSET))(this);
		}

		::System::Void UpdateSoftMaskByTransform(::UnityEngine::Transform* A10143C709BB3C3D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_SOFTRECTMASK2D_UPDATESOFTMASKBYTRANSFORM_OFFSET))(this, A10143C709BB3C3D);
		}

		::UnityEngine::Vector4 BuildSoftnessVector()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_SOFTRECTMASK2D_BUILDSOFTNESSVECTOR_OFFSET))(this);
		}

		::System::Void UpdateClipSoftness()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_SOFTRECTMASK2D_UPDATECLIPSOFTNESS_OFFSET))(this);
		}
	};
}

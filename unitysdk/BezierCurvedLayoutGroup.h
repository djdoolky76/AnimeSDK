#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/LayoutGroup.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }

#define BEZIERCURVEDLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xB582B70)
#define BEZIERCURVEDLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xB582E40)
#define BEZIERCURVEDLAYOUTGROUP_CALCULATELAYOUT_OFFSET UNITYSDK_OFFSET(0xB582A30)
#define BEZIERCURVEDLAYOUTGROUP_SETCHILDRENALONGCURVE_OFFSET UNITYSDK_OFFSET(0xB5826B0)
#define BEZIERCURVEDLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xB582610)
#define BEZIERCURVEDLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xB582AD0)
#define BEZIERCURVEDLAYOUTGROUP_SETRECURSIVEANCHORANDPIVOT_OFFSET UNITYSDK_OFFSET(0xB582CB0)
#define BEZIERCURVEDLAYOUTGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xB582E30)
#define BEZIERCURVEDLAYOUTGROUP___IFIXBASEPROXY_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xB582600)

inline static constexpr unsigned int BezierCurvedLayoutGroup_TypeDefinitionIndex = 8006;

class BezierCurvedLayoutGroup : public ::UnityEngine::UI::LayoutGroup
{
public:
	::System::Single curveOffset; // 0x60
	::System::Boolean bendRight; // 0x64
	::System::Byte _padding0[0x3];
	::System::Single tIncrement; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVEDLAYOUTGROUP__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_CalculateLayoutInputHorizontal()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVEDLAYOUTGROUP___IFIXBASEPROXY_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET))(this);
	}

	::System::Void SetLayoutHorizontal()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVEDLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET))(this);
	}

	::System::Void CalculateLayout()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVEDLAYOUTGROUP_CALCULATELAYOUT_OFFSET))(this);
	}

	::System::Void SetLayoutVertical()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVEDLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET))(this);
	}

	::System::Void CalculateLayoutInputHorizontal()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVEDLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET))(this);
	}

	::System::Void SetRecursiveAnchorAndPivot(::UnityEngine::RectTransform* BA9352B13B97C512, ::UnityEngine::Vector2 F5FE70D640171527, ::UnityEngine::Vector2 EBF2D55BBD8CA57D, ::UnityEngine::Vector2 AEC1B72B2C624928)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + BEZIERCURVEDLAYOUTGROUP_SETRECURSIVEANCHORANDPIVOT_OFFSET))(this, BA9352B13B97C512, F5FE70D640171527, EBF2D55BBD8CA57D, AEC1B72B2C624928);
	}

	::System::Void SetChildrenAlongCurve()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVEDLAYOUTGROUP_SETCHILDRENALONGCURVE_OFFSET))(this);
	}

	::System::Void CalculateLayoutInputVertical()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEZIERCURVEDLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET))(this);
	}
};

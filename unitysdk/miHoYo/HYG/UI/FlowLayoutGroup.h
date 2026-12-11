#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/LayoutGroup.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MIHOYO_HYG_UI_FLOWLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xC8C9FD0)
#define MIHOYO_HYG_UI_FLOWLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xC8C9EA0)
#define MIHOYO_HYG_UI_FLOWLAYOUTGROUP_GET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xC8CA240)
#define MIHOYO_HYG_UI_FLOWLAYOUTGROUP_GET_SPACING_OFFSET UNITYSDK_OFFSET(0xC8CA210)
#define MIHOYO_HYG_UI_FLOWLAYOUTGROUP_SETCELLSALONGAXIS_OFFSET UNITYSDK_OFFSET(0xC8C95A0)
#define MIHOYO_HYG_UI_FLOWLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xC8CA170)
#define MIHOYO_HYG_UI_FLOWLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xC8C9500)
#define MIHOYO_HYG_UI_FLOWLAYOUTGROUP_SET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xC8C9DB0)
#define MIHOYO_HYG_UI_FLOWLAYOUTGROUP_SET_SPACING_OFFSET UNITYSDK_OFFSET(0xC8C9E20)
#define MIHOYO_HYG_UI_FLOWLAYOUTGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC8CA220)
#define MIHOYO_HYG_UI_FLOWLAYOUTGROUP___IFIXBASEPROXY_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xC8C9E90)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int FlowLayoutGroup_TypeDefinitionIndex = 14727;

	class FlowLayoutGroup : public ::UnityEngine::UI::LayoutGroup
	{
	public:
		::UnityEngine::Vector2 m_CellSize; // 0x60
		::UnityEngine::Vector2 m_Spacing; // 0x68
		::System::Int32 cellsPerMainAxis; // 0x70
		::System::Int32 actualCellCountX; // 0x74
		::System::Int32 actualCellCountY; // 0x78
		::System::Int32 positionX; // 0x7C
		::System::Int32 positionY; // 0x80
		::System::Single totalWidth; // 0x84
		::System::Single totalHeight; // 0x88
		::System::Single lastMaxHeight; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_FLOWLAYOUTGROUP__CTOR_OFFSET))(this);
		}

		::System::Void SetLayoutVertical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_FLOWLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET))(this);
		}

		::System::Void set_cellSize(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_FLOWLAYOUTGROUP_SET_CELLSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_spacing(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_FLOWLAYOUTGROUP_SET_SPACING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_CalculateLayoutInputHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_FLOWLAYOUTGROUP___IFIXBASEPROXY_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET))(this);
		}

		::System::Void CalculateLayoutInputVertical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_FLOWLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET))(this);
		}

		::System::Void CalculateLayoutInputHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_FLOWLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET))(this);
		}

		::System::Void SetLayoutHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_FLOWLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_spacing()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_FLOWLAYOUTGROUP_GET_SPACING_OFFSET))(this);
		}

		::System::Void SetCellsAlongAxis(::System::Int32 EC12E2CAB40B9172)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_FLOWLAYOUTGROUP_SETCELLSALONGAXIS_OFFSET))(this, EC12E2CAB40B9172);
		}

		::UnityEngine::Vector2 get_cellSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_FLOWLAYOUTGROUP_GET_CELLSIZE_OFFSET))(this);
		}
	};
}

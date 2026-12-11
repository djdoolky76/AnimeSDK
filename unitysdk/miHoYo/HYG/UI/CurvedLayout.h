#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/LayoutGroup.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/UI/CurveDirection.h"

#define MIHOYO_HYG_UI_CURVEDLAYOUT_CALCULATEARCHEIGHT_OFFSET UNITYSDK_OFFSET(0xC6CF170)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_CALCULATEARCWIDTH_OFFSET UNITYSDK_OFFSET(0xC6CF2A0)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_CALCULATECURVEDLAYOUTALONGAXIS_OFFSET UNITYSDK_OFFSET(0xC6CDD70)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xC6CFA30)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xC6CFB10)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_CALCULATEPREFERREDSIZE_OFFSET UNITYSDK_OFFSET(0xC6CECB0)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_CALCULATERADIAL_OFFSET UNITYSDK_OFFSET(0xC6CDC70)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_COLLECTCHILDSIZES_OFFSET UNITYSDK_OFFSET(0xC6CE920)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_COLLECTCROSSAXISBOUNDS_OFFSET UNITYSDK_OFFSET(0xC6CF8A0)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_COMPUTEARCEDGE_OFFSET UNITYSDK_OFFSET(0xC6CF600)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_COMPUTELINEARCENTERS_OFFSET UNITYSDK_OFFSET(0xC6CF490)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC6CE720)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC6CF3E0)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_PROJECTCENTERSONTOARC_OFFSET UNITYSDK_OFFSET(0xC6CF700)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xC6CE7E0)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xC6CE880)
#define MIHOYO_HYG_UI_CURVEDLAYOUT_SUMWITHSPACING_OFFSET UNITYSDK_OFFSET(0xC6CE620)
#define MIHOYO_HYG_UI_CURVEDLAYOUT__CTOR_OFFSET UNITYSDK_OFFSET(0xC6CFAF0)
#define MIHOYO_HYG_UI_CURVEDLAYOUT___IFIXBASEPROXY_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xC6CECA0)
#define MIHOYO_HYG_UI_CURVEDLAYOUT___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC6CF3D0)
#define MIHOYO_HYG_UI_CURVEDLAYOUT___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC6CFAE0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CurvedLayout_TypeDefinitionIndex = 13834;

	class CurvedLayout : public ::UnityEngine::UI::LayoutGroup
	{
	public:
		::UnityEngine::Vector2 arcCenter; // 0x60
		::System::Single radius; // 0x68
		::miHoYo::HYG::UI::CurveDirection direction; // 0x6C
		::System::Single spacing; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT__CTOR_OFFSET))(this);
		}

		::System::Void CalculateRadial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_CALCULATERADIAL_OFFSET))(this);
		}

		::System::Single SumWithSpacing(::Il2CppArray<::System::Single>* EFBD0E55AC08842D)
		{
			return ((::System::Single(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_SUMWITHSPACING_OFFSET))(this, EFBD0E55AC08842D);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetLayoutHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_SETLAYOUTHORIZONTAL_OFFSET))(this);
		}

		::System::Void SetLayoutVertical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_SETLAYOUTVERTICAL_OFFSET))(this);
		}

		::System::Void CollectChildSizes(::System::Int32 FED24B677D2DB262, ::System::Int32 F62E6B80330C4A05, ::Il2CppArray<::System::Single>* B2E3A0A49A943C05, ::Il2CppArray<::System::Single>* BC3EAAAD77BAE46C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_COLLECTCHILDSIZES_OFFSET))(this, FED24B677D2DB262, F62E6B80330C4A05, B2E3A0A49A943C05, BC3EAAAD77BAE46C);
		}

		::System::Void __iFixBaseProxy_CalculateLayoutInputHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT___IFIXBASEPROXY_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET))(this);
		}

		::System::Void CalculatePreferredSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_CALCULATEPREFERREDSIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_ONENABLE_OFFSET))(this);
		}

		::System::Void CalculateCurvedLayoutAlongAxis(::System::Int32 FED24B677D2DB262, ::System::Int32 F62E6B80330C4A05, ::System::Single F6CE9EEC27234184)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_CALCULATECURVEDLAYOUTALONGAXIS_OFFSET))(this, FED24B677D2DB262, F62E6B80330C4A05, F6CE9EEC27234184);
		}

		::System::Void CalculateLayoutInputHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void CollectCrossAxisBounds(::Il2CppArray<::System::Single>* A5C7CD2DF0AFCB07, ::Il2CppArray<::System::Single>* A540F204B08F8087, ::System::Single F6CE9EEC27234184, ::System::Single& B97F224D14B3E233, ::System::Single& B6DD53756870DFB9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_COLLECTCROSSAXISBOUNDS_OFFSET))(this, A5C7CD2DF0AFCB07, A540F204B08F8087, F6CE9EEC27234184, B97F224D14B3E233, B6DD53756870DFB9);
		}

		::System::Single CalculateArcHeight(::System::Single ADAE600D76ADC95E)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_CALCULATEARCHEIGHT_OFFSET))(this, ADAE600D76ADC95E);
		}

		::System::Single CalculateArcWidth(::System::Single ACB9CBC8DE5BD313)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_CALCULATEARCWIDTH_OFFSET))(this, ACB9CBC8DE5BD313);
		}

		::System::Void CalculateLayoutInputVertical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_CALCULATELAYOUTINPUTVERTICAL_OFFSET))(this);
		}

		::System::Void ComputeLinearCenters(::System::Single EE4D25D2349E0327, ::Il2CppArray<::System::Single>* EFBD0E55AC08842D, ::Il2CppArray<::System::Single>* A3A03AC54FA1AD7C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_COMPUTELINEARCENTERS_OFFSET))(this, EE4D25D2349E0327, EFBD0E55AC08842D, A3A03AC54FA1AD7C);
		}

		::System::Single ComputeArcEdge(::System::Single A3581E6FBBC7CA4F)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_COMPUTEARCEDGE_OFFSET))(this, A3581E6FBBC7CA4F);
		}

		::System::Void ProjectCentersOntoArc(::Il2CppArray<::System::Single>* E4699891B0E8958F, ::System::Single F1A386F90A5FA73C, ::System::Single A5B6EF170938B9D5, ::Il2CppArray<::System::Single>* FC1014DB0BC0D899)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*, ::System::Single, ::System::Single, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CURVEDLAYOUT_PROJECTCENTERSONTOARC_OFFSET))(this, E4699891B0E8958F, F1A386F90A5FA73C, A5B6EF170938B9D5, FC1014DB0BC0D899);
		}
	};
}

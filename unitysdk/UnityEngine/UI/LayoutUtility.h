#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class ILayoutElement; }

#define UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLEHEIGHT_OFFSET UNITYSDK_OFFSET(0x15195DE0)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLESIZE_OFFSET UNITYSDK_OFFSET(0x1513F2D0)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLEWIDTH_OFFSET UNITYSDK_OFFSET(0x15196370)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTPROPERTY_1_OFFSET UNITYSDK_OFFSET(0x15196440)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTPROPERTY_OFFSET UNITYSDK_OFFSET(0x15195EB0)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETMINHEIGHT_OFFSET UNITYSDK_OFFSET(0x151961D0)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETMINSIZE_OFFSET UNITYSDK_OFFSET(0x1513F2B0)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETMINWIDTH_OFFSET UNITYSDK_OFFSET(0x151962A0)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x15195ED0)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDSIZE_OFFSET UNITYSDK_OFFSET(0x1513F2C0)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x15196050)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int LayoutUtility_TypeDefinitionIndex = 57708;

	class LayoutUtility : public ::System::Object
	{
	public:
		static ::System::Single GetFlexibleHeight(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLEHEIGHT_OFFSET))(E06BE1C1951878ED);
		}

		static ::System::Single GetPreferredSize(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Int32 EC12E2CAB40B9172)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDSIZE_OFFSET))(E06BE1C1951878ED, EC12E2CAB40B9172);
		}

		static ::System::Single GetMinSize(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Int32 EC12E2CAB40B9172)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY_GETMINSIZE_OFFSET))(E06BE1C1951878ED, EC12E2CAB40B9172);
		}

		static ::System::Single GetFlexibleWidth(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLEWIDTH_OFFSET))(E06BE1C1951878ED);
		}

		static ::System::Single GetPreferredWidth(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDWIDTH_OFFSET))(E06BE1C1951878ED);
		}

		static ::System::Single GetLayoutProperty(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>* E4A14B299BA7D990, ::System::Single B4A7C8BA7EECA1DB)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*, ::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTPROPERTY_OFFSET))(E06BE1C1951878ED, E4A14B299BA7D990, B4A7C8BA7EECA1DB);
		}

		static ::System::Single GetPreferredHeight(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDHEIGHT_OFFSET))(E06BE1C1951878ED);
		}

		static ::System::Single GetFlexibleSize(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Int32 EC12E2CAB40B9172)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLESIZE_OFFSET))(E06BE1C1951878ED, EC12E2CAB40B9172);
		}

		static ::System::Single GetMinHeight(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY_GETMINHEIGHT_OFFSET))(E06BE1C1951878ED);
		}

		static ::System::Single GetMinWidth(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY_GETMINWIDTH_OFFSET))(E06BE1C1951878ED);
		}

		static ::System::Single GetLayoutProperty_1(::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>* E4A14B299BA7D990, ::System::Single B4A7C8BA7EECA1DB, ::UnityEngine::UI::ILayoutElement*& FF234AD3F764F6AB)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*, ::System::Func_2<::UnityEngine::UI::ILayoutElement*, ::System::Single>*, ::System::Single, ::UnityEngine::UI::ILayoutElement*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTPROPERTY_1_OFFSET))(E06BE1C1951878ED, E4A14B299BA7D990, B4A7C8BA7EECA1DB, FF234AD3F764F6AB);
		}
	};
}

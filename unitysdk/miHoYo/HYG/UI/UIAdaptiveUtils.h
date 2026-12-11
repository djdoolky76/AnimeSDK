#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UI/LayoutVersion.h"
#include "unitysdk/UnityEngine/Vector2.h"

class F524DCE933346705;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_UI_UIADAPTIVEUTILS_APPLYFIX_OFFSET UNITYSDK_OFFSET(0xB03EA90)
#define MIHOYO_HYG_UI_UIADAPTIVEUTILS_GETLAYOUTVERSIONBYCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xB03DED0)
#define MIHOYO_HYG_UI_UIADAPTIVEUTILS_GET_INDENTSCREENWIDTH_OFFSET UNITYSDK_OFFSET(0xB03E370)
#define MIHOYO_HYG_UI_UIADAPTIVEUTILS_GET_INDENT_OFFSET UNITYSDK_OFFSET(0xB03E930)
#define MIHOYO_HYG_UI_UIADAPTIVEUTILS_GET_LAYOUTVERSION_OFFSET UNITYSDK_OFFSET(0xB03E900)
#define MIHOYO_HYG_UI_UIADAPTIVEUTILS_REFRESHALLUICOMPONENTFIX_OFFSET UNITYSDK_OFFSET(0xB03E4D0)
#define MIHOYO_HYG_UI_UIADAPTIVEUTILS_REGISTERUICOMPONENTFIX_OFFSET UNITYSDK_OFFSET(0xB03EDE0)
#define MIHOYO_HYG_UI_UIADAPTIVEUTILS_RESOLVESIZEDELTA_OFFSET UNITYSDK_OFFSET(0xB03E700)
#define MIHOYO_HYG_UI_UIADAPTIVEUTILS_SET_INDENTSCREENWIDTH_OFFSET UNITYSDK_OFFSET(0xB03E210)
#define MIHOYO_HYG_UI_UIADAPTIVEUTILS_SET_INDENT_OFFSET UNITYSDK_OFFSET(0xB03EC10)
#define MIHOYO_HYG_UI_UIADAPTIVEUTILS_SET_LAYOUTVERSION_OFFSET UNITYSDK_OFFSET(0xB03E040)
#define MIHOYO_HYG_UI_UIADAPTIVEUTILS_UNREGISTERUICOMPONENTFIX_OFFSET UNITYSDK_OFFSET(0xB03E0E0)
#define MIHOYO_HYG_UI_UIADAPTIVEUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0xB03ED70)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIAdaptiveUtils_TypeDefinitionIndex = 5988;

	class UIAdaptiveUtils : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::F524DCE933346705*>** StaticGet__uiComponentFixes()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::F524DCE933346705*>**)Il2CppClass::FromTypeDefinitionIndex(UIAdaptiveUtils_TypeDefinitionIndex)->GetStaticField(0x6EE0, 2);
		}
		static ::miHoYo::HYG::UI::LayoutVersion* StaticGet__layoutVersion()
		{
			return (::miHoYo::HYG::UI::LayoutVersion*)Il2CppClass::FromTypeDefinitionIndex(UIAdaptiveUtils_TypeDefinitionIndex)->GetStaticField(0x5FE0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVEUTILS__CCTOR_OFFSET))();
		}

		static ::miHoYo::HYG::UI::LayoutVersion GetLayoutVersionByControlMode(::miHoYo::HYG::UI::LayoutVersion B3833554704017BC)
		{
			return ((::miHoYo::HYG::UI::LayoutVersion(*)(::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVEUTILS_GETLAYOUTVERSIONBYCONTROLMODE_OFFSET))(B3833554704017BC);
		}

		static ::System::Void set_layoutVersion(::miHoYo::HYG::UI::LayoutVersion E195662459BB85EA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVEUTILS_SET_LAYOUTVERSION_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void UnregisterUIComponentFix(::System::Int32 B4D9553B63699E34)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVEUTILS_UNREGISTERUICOMPONENTFIX_OFFSET))(B4D9553B63699E34);
		}

		static ::System::Void set_indentScreenWidth(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVEUTILS_SET_INDENTSCREENWIDTH_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 get_indentScreenWidth()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVEUTILS_GET_INDENTSCREENWIDTH_OFFSET))();
		}

		static ::System::Void RefreshAllUIComponentFix()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVEUTILS_REFRESHALLUICOMPONENTFIX_OFFSET))();
		}

		static ::UnityEngine::Vector2 ResolveSizeDelta(::UnityEngine::RectTransform* E06BE1C1951878ED, ::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::UnityEngine::Vector2 B3833554704017BC)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::RectTransform*, ::miHoYo::HYG::UI::LayoutVersion, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVEUTILS_RESOLVESIZEDELTA_OFFSET))(E06BE1C1951878ED, B15092996BE14091, B3833554704017BC);
		}

		static ::miHoYo::HYG::UI::LayoutVersion get_layoutVersion()
		{
			return ((::miHoYo::HYG::UI::LayoutVersion(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVEUTILS_GET_LAYOUTVERSION_OFFSET))();
		}

		static ::System::Int32 get_indent()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVEUTILS_GET_INDENT_OFFSET))();
		}

		static ::System::Void ApplyFix(::UnityEngine::Transform* A0AE0FF5A1FB7493, ::miHoYo::HYG::UI::LayoutVersion A7E84D12C382F983, ::System::String* AC4F5595440F0A8F)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::miHoYo::HYG::UI::LayoutVersion, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVEUTILS_APPLYFIX_OFFSET))(A0AE0FF5A1FB7493, A7E84D12C382F983, AC4F5595440F0A8F);
		}

		static ::System::Void set_indent(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVEUTILS_SET_INDENT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void RegisterUIComponentFix(::System::Int32 B4D9553B63699E34, ::F524DCE933346705* FEB5C53D4DCA42E9)
		{
			return ((::System::Void(*)(::System::Int32, ::F524DCE933346705*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVEUTILS_REGISTERUICOMPONENTFIX_OFFSET))(B4D9553B63699E34, FEB5C53D4DCA42E9);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG::UI { class UIAnimationHelper_UIAnimaVariant; }

#define MIHOYO_HYG_UI_UIANIMATIONHELPER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1BB550)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA1BB570)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER___C__FINDPLAYINGANIMAS_B__13_0_OFFSET UNITYSDK_OFFSET(0xA1BB5C0)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER___C__PLAYENTER_B__10_0_OFFSET UNITYSDK_OFFSET(0xA1BB580)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER___C__PLAYEXIT_B__11_0_OFFSET UNITYSDK_OFFSET(0xA1BB5A0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIAnimationHelper___c_TypeDefinitionIndex = 24096;

	class UIAnimationHelper___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__10_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIAnimationHelper___c_TypeDefinitionIndex)->GetStaticField(0x9C88, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__11_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIAnimationHelper___c_TypeDefinitionIndex)->GetStaticField(0x9C90, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIAnimationHelper___c_TypeDefinitionIndex)->GetStaticField(0x9C98, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__13_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UIAnimationHelper___c_TypeDefinitionIndex)->GetStaticField(0x9CA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _PlayEnter_b__10_0(::miHoYo::HYG::UI::UIAnimationHelper_UIAnimaVariant* FDF88612BBB37609)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UI::UIAnimationHelper_UIAnimaVariant*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER___C__PLAYENTER_B__10_0_OFFSET))(this, FDF88612BBB37609);
		}

		::System::Boolean _PlayExit_b__11_0(::miHoYo::HYG::UI::UIAnimationHelper_UIAnimaVariant* FDF88612BBB37609)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UI::UIAnimationHelper_UIAnimaVariant*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER___C__PLAYEXIT_B__11_0_OFFSET))(this, FDF88612BBB37609);
		}

		::System::Int32 _FindPlayingAnimas_b__13_0(::miHoYo::HYG::UI::UIAnimationHelper_UIAnimaVariant* BF834F5665C88EA2, ::miHoYo::HYG::UI::UIAnimationHelper_UIAnimaVariant* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::UI::UIAnimationHelper_UIAnimaVariant*, ::miHoYo::HYG::UI::UIAnimationHelper_UIAnimaVariant*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER___C__FINDPLAYINGANIMAS_B__13_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}

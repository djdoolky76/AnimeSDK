#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }

#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CFEAB0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER___C__CLEARRAMPPREVIEWCACHES_B__6_0_OFFSET UNITYSDK_OFFSET(0x13CFEB00)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFEAF0)

namespace LWGUI::Runtime::LwguiGradient
{
	inline static constexpr unsigned int LwguiGradientHelper___c_TypeDefinitionIndex = 61448;

	class LwguiGradientHelper___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LwguiGradientHelper___c_TypeDefinitionIndex)->GetStaticField(0x22D40, 2);
		}
		static ::System::Action_1<::UnityEngine::Texture2D*>** StaticGet___9__6_0()
		{
			return (::System::Action_1<::UnityEngine::Texture2D*>**)Il2CppClass::FromTypeDefinitionIndex(LwguiGradientHelper___c_TypeDefinitionIndex)->GetStaticField(0x22D48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER___C__CTOR_OFFSET))(this);
		}

		::System::Void _ClearRampPreviewCaches_b__6_0(::UnityEngine::Texture2D* A458DEFD07D7D26F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENTHELPER___C__CLEARRAMPPREVIEWCACHES_B__6_0_OFFSET))(this, A458DEFD07D7D26F);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/GradientColorKey.h"

namespace System { template <typename T> class Comparison_1; }

#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D05DF0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13D05E10)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT___C__TOGRADIENT_B__69_0_OFFSET UNITYSDK_OFFSET(0x13D05E20)

namespace LWGUI::Runtime::LwguiGradient
{
	inline static constexpr unsigned int LwguiGradient___c_TypeDefinitionIndex = 61456;

	class LwguiGradient___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::UnityEngine::GradientColorKey>** StaticGet___9__69_0()
		{
			return (::System::Comparison_1<::UnityEngine::GradientColorKey>**)Il2CppClass::FromTypeDefinitionIndex(LwguiGradient___c_TypeDefinitionIndex)->GetStaticField(0x22D28, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LwguiGradient___c_TypeDefinitionIndex)->GetStaticField(0x22D30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _ToGradient_b__69_0(::UnityEngine::GradientColorKey BF834F5665C88EA2, ::UnityEngine::GradientColorKey E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::GradientColorKey, ::UnityEngine::GradientColorKey))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT___C__TOGRADIENT_B__69_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}

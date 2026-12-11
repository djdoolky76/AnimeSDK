#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace LWGUI::Runtime::LwguiGradient { class LwguiGradient; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Gradient; }

#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIMERGEDCOLORCURVES_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13CFFB90)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIMERGEDCOLORCURVES_TOANIMATIONCURVES_OFFSET UNITYSDK_OFFSET(0x13D00930)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIMERGEDCOLORCURVES_TOGRADIENT_OFFSET UNITYSDK_OFFSET(0x13CFEB50)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIMERGEDCOLORCURVES_TOLWGUIGRADIENT_OFFSET UNITYSDK_OFFSET(0x13D008F0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIMERGEDCOLORCURVES__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13CFF7B0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIMERGEDCOLORCURVES__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13CFFBF0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIMERGEDCOLORCURVES__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFEF90)

namespace LWGUI::Runtime::LwguiGradient
{
	inline static constexpr unsigned int LwguiMergedColorCurves_TypeDefinitionIndex = 61450;

	class LwguiMergedColorCurves : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* curves; // 0x10

		::System::Void _ctor(::UnityEngine::Gradient* F92D9A62297C1E37)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIMERGEDCOLORCURVES__CTOR_OFFSET))(this, F92D9A62297C1E37);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIMERGEDCOLORCURVES__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>* E852DF6E73E76DB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIMERGEDCOLORCURVES__CTOR_2_OFFSET))(this, E852DF6E73E76DB2);
		}

		::UnityEngine::Gradient* ToGradient(::System::Int32 AF15548D4860AA01)
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIMERGEDCOLORCURVES_TOGRADIENT_OFFSET))(this, AF15548D4860AA01);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIMERGEDCOLORCURVES_DISPOSE_OFFSET))(this);
		}

		::LWGUI::Runtime::LwguiGradient::LwguiGradient* ToLwguiGradient()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIMERGEDCOLORCURVES_TOLWGUIGRADIENT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>* ToAnimationCurves()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIMERGEDCOLORCURVES_TOANIMATIONCURVES_OFFSET))(this);
		}
	};
}

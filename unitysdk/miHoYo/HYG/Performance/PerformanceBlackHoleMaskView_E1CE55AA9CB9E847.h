#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_E1CE55AA9CB9E847_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x899DE70)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_E1CE55AA9CB9E847_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x899DED0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_E1CE55AA9CB9E847_INVOKE_OFFSET UNITYSDK_OFFSET(0x899DE60)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_E1CE55AA9CB9E847__CTOR_OFFSET UNITYSDK_OFFSET(0x899DDF0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceBlackHoleMaskView_E1CE55AA9CB9E847_TypeDefinitionIndex = 19990;

	class PerformanceBlackHoleMaskView_E1CE55AA9CB9E847 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_E1CE55AA9CB9E847__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_E1CE55AA9CB9E847_INVOKE_OFFSET))(this, E195662459BB85EA);
		}

		::System::IAsyncResult* BeginInvoke(::System::Single E195662459BB85EA, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_E1CE55AA9CB9E847_BEGININVOKE_OFFSET))(this, E195662459BB85EA, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_E1CE55AA9CB9E847_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

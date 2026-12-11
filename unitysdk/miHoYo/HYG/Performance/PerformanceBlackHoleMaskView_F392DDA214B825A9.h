#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_F392DDA214B825A9_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x899DF60)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_F392DDA214B825A9_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x899DFC0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_F392DDA214B825A9_INVOKE_OFFSET UNITYSDK_OFFSET(0x899DF50)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_F392DDA214B825A9__CTOR_OFFSET UNITYSDK_OFFSET(0x899DEE0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceBlackHoleMaskView_F392DDA214B825A9_TypeDefinitionIndex = 19991;

	class PerformanceBlackHoleMaskView_F392DDA214B825A9 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_F392DDA214B825A9__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_F392DDA214B825A9_INVOKE_OFFSET))(this, E195662459BB85EA);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Vector2 E195662459BB85EA, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Vector2, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_F392DDA214B825A9_BEGININVOKE_OFFSET))(this, E195662459BB85EA, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEBLACKHOLEMASKVIEW_F392DDA214B825A9_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

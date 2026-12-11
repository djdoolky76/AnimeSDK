#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define CRIVIP_NATIVEPLAYER_SUBTITLECHANGECALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x847A720)
#define CRIVIP_NATIVEPLAYER_SUBTITLECHANGECALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x847A780)
#define CRIVIP_NATIVEPLAYER_SUBTITLECHANGECALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x847A710)
#define CRIVIP_NATIVEPLAYER_SUBTITLECHANGECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x847A6A0)

namespace CriVip
{
	inline static constexpr unsigned int NativePlayer_SubtitleChangeCallback_TypeDefinitionIndex = 46558;

	class NativePlayer_SubtitleChangeCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SUBTITLECHANGECALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr F3467D62BDF20B84)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SUBTITLECHANGECALLBACK_INVOKE_OFFSET))(this, F3467D62BDF20B84);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F3467D62BDF20B84, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SUBTITLECHANGECALLBACK_BEGININVOKE_OFFSET))(this, F3467D62BDF20B84, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_SUBTITLECHANGECALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

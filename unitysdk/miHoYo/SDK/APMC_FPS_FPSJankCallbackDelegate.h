#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_APMC_FPS_FPSJANKCALLBACKDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x84ACDC0)
#define MIHOYO_SDK_APMC_FPS_FPSJANKCALLBACKDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x84ACE70)
#define MIHOYO_SDK_APMC_FPS_FPSJANKCALLBACKDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x84ACD90)
#define MIHOYO_SDK_APMC_FPS_FPSJANKCALLBACKDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x84ACD20)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int APMC_FPS_FPSJankCallbackDelegate_TypeDefinitionIndex = 46650;

	class APMC_FPS_FPSJankCallbackDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_FPSJANKCALLBACKDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr B022044654C27E89, ::System::String* A310C6A74A7BD188, ::System::Int64 A2ADCD9AD918B003, ::System::Int32 F82AD810C4CED5C2)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::String*, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_FPSJANKCALLBACKDELEGATE_INVOKE_OFFSET))(this, B022044654C27E89, A310C6A74A7BD188, A2ADCD9AD918B003, F82AD810C4CED5C2);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr B022044654C27E89, ::System::String* A310C6A74A7BD188, ::System::Int64 A2ADCD9AD918B003, ::System::Int32 F82AD810C4CED5C2, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::String*, ::System::Int64, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_FPSJANKCALLBACKDELEGATE_BEGININVOKE_OFFSET))(this, B022044654C27E89, A310C6A74A7BD188, A2ADCD9AD918B003, F82AD810C4CED5C2, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_FPS_FPSJANKCALLBACKDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

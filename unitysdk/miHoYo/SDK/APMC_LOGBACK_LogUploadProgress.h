#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADPROGRESS_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x84AA8C0)
#define MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADPROGRESS_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x84AA940)
#define MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADPROGRESS_INVOKE_OFFSET UNITYSDK_OFFSET(0x84AA8B0)
#define MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADPROGRESS__CTOR_OFFSET UNITYSDK_OFFSET(0x84AA840)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int APMC_LOGBACK_LogUploadProgress_TypeDefinitionIndex = 46638;

	class APMC_LOGBACK_LogUploadProgress : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADPROGRESS__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr B022044654C27E89, ::System::Int32 EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADPROGRESS_INVOKE_OFFSET))(this, B022044654C27E89, EF9E7E51737F43B9);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr B022044654C27E89, ::System::Int32 EF9E7E51737F43B9, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADPROGRESS_BEGININVOKE_OFFSET))(this, B022044654C27E89, EF9E7E51737F43B9, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADPROGRESS_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

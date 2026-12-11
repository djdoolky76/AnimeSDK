#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADED_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x84AA9E0)
#define MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADED_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x84AAA70)
#define MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADED_INVOKE_OFFSET UNITYSDK_OFFSET(0x84AA9C0)
#define MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADED__CTOR_OFFSET UNITYSDK_OFFSET(0x84AA950)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int APMC_LOGBACK_LogUploaded_TypeDefinitionIndex = 46639;

	class APMC_LOGBACK_LogUploaded : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADED__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr B022044654C27E89, ::System::Boolean EA4F97DD668BF1E6, ::System::String* E2088586931292AA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADED_INVOKE_OFFSET))(this, B022044654C27E89, EA4F97DD668BF1E6, E2088586931292AA);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr B022044654C27E89, ::System::Boolean EA4F97DD668BF1E6, ::System::String* E2088586931292AA, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::Boolean, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADED_BEGININVOKE_OFFSET))(this, B022044654C27E89, EA4F97DD668BF1E6, E2088586931292AA, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_LOGBACK_LOGUPLOADED_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

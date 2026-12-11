#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONENGINECALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8428930)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONENGINECALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8428950)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONENGINECALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x8428920)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONENGINECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x84288B0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int DownloaderInterface_SophonEngineCallback_TypeDefinitionIndex = 46353;

	class DownloaderInterface_SophonEngineCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONENGINECALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONENGINECALLBACK_INVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* EA4F97DD668BF1E6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONENGINECALLBACK_BEGININVOKE_OFFSET))(this, EA4F97DD668BF1E6, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONENGINECALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MiHoYo::Sophon { class Downloader_GroupTaskCallbackModel; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERGROUPTASKCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x84F1F90)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERGROUPTASKCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x84F1FB0)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERGROUPTASKCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x84F1F80)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERGROUPTASKCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x84F1E60)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_DownloaderGroupTaskCallback_TypeDefinitionIndex = 46838;

	class Downloader_DownloaderGroupTaskCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERGROUPTASKCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::MiHoYo::Sophon::Downloader_GroupTaskCallbackModel* B192F72F356E6B86)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::Sophon::Downloader_GroupTaskCallbackModel*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERGROUPTASKCALLBACK_INVOKE_OFFSET))(this, B192F72F356E6B86);
		}

		::System::IAsyncResult* BeginInvoke(::MiHoYo::Sophon::Downloader_GroupTaskCallbackModel* B192F72F356E6B86, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MiHoYo::Sophon::Downloader_GroupTaskCallbackModel*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERGROUPTASKCALLBACK_BEGININVOKE_OFFSET))(this, B192F72F356E6B86, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERGROUPTASKCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MiHoYo::Sophon { class Downloader_SingleTaskCallbackModel; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSINGLETASKCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x84F1E30)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSINGLETASKCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x84F1E50)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSINGLETASKCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x84F1E20)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSINGLETASKCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x84F1D00)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_DownloaderSingleTaskCallback_TypeDefinitionIndex = 46837;

	class Downloader_DownloaderSingleTaskCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSINGLETASKCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::MiHoYo::Sophon::Downloader_SingleTaskCallbackModel* E666A3DD6D9472AF)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::Sophon::Downloader_SingleTaskCallbackModel*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSINGLETASKCALLBACK_INVOKE_OFFSET))(this, E666A3DD6D9472AF);
		}

		::System::IAsyncResult* BeginInvoke(::MiHoYo::Sophon::Downloader_SingleTaskCallbackModel* E666A3DD6D9472AF, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MiHoYo::Sophon::Downloader_SingleTaskCallbackModel*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSINGLETASKCALLBACK_BEGININVOKE_OFFSET))(this, E666A3DD6D9472AF, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSINGLETASKCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MiHoYo::Sophon { class Downloader_StateCallbackModel; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSTATECALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x84F1CD0)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSTATECALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x84F1CF0)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSTATECALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x84F1CC0)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSTATECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x84F1BA0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_DownloaderStateCallback_TypeDefinitionIndex = 46836;

	class Downloader_DownloaderStateCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSTATECALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::MiHoYo::Sophon::Downloader_StateCallbackModel* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::Sophon::Downloader_StateCallbackModel*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSTATECALLBACK_INVOKE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::IAsyncResult* BeginInvoke(::MiHoYo::Sophon::Downloader_StateCallbackModel* E4A1E691C4AF0F81, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MiHoYo::Sophon::Downloader_StateCallbackModel*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSTATECALLBACK_BEGININVOKE_OFFSET))(this, E4A1E691C4AF0F81, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERSTATECALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

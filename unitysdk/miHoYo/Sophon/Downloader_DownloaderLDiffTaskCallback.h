#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLDIFFTASKCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x84F20F0)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLDIFFTASKCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x84F2110)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLDIFFTASKCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x84F20E0)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLDIFFTASKCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x84F2070)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_DownloaderLDiffTaskCallback_TypeDefinitionIndex = 46840;

	class Downloader_DownloaderLDiffTaskCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLDIFFTASKCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* EED91D3317DB01EB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLDIFFTASKCALLBACK_INVOKE_OFFSET))(this, EED91D3317DB01EB);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* EED91D3317DB01EB, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLDIFFTASKCALLBACK_BEGININVOKE_OFFSET))(this, EED91D3317DB01EB, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLDIFFTASKCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

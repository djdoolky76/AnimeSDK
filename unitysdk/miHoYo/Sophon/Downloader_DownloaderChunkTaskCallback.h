#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERCHUNKTASKCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x84F2040)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERCHUNKTASKCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x84F2060)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERCHUNKTASKCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x84F2030)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERCHUNKTASKCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x84F1FC0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_DownloaderChunkTaskCallback_TypeDefinitionIndex = 46839;

	class Downloader_DownloaderChunkTaskCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERCHUNKTASKCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* E1E911006A5DAD02)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERCHUNKTASKCALLBACK_INVOKE_OFFSET))(this, E1E911006A5DAD02);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* E1E911006A5DAD02, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERCHUNKTASKCALLBACK_BEGININVOKE_OFFSET))(this, E1E911006A5DAD02, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERCHUNKTASKCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

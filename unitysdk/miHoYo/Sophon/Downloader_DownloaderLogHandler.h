#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/Sophon/Downloader_LogSeverity.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLOGHANDLER_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x84F2300)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLOGHANDLER_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x84F2380)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLOGHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x84F22F0)
#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLOGHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x84F2280)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_DownloaderLogHandler_TypeDefinitionIndex = 46843;

	class Downloader_DownloaderLogHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLOGHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::MiHoYo::Sophon::Downloader_LogSeverity AFD9CE1D62DED79A, ::System::String* A3DC2552892DC9CF)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::Sophon::Downloader_LogSeverity, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLOGHANDLER_INVOKE_OFFSET))(this, AFD9CE1D62DED79A, A3DC2552892DC9CF);
		}

		::System::IAsyncResult* BeginInvoke(::MiHoYo::Sophon::Downloader_LogSeverity AFD9CE1D62DED79A, ::System::String* A3DC2552892DC9CF, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MiHoYo::Sophon::Downloader_LogSeverity, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLOGHANDLER_BEGININVOKE_OFFSET))(this, AFD9CE1D62DED79A, A3DC2552892DC9CF, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADERLOGHANDLER_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

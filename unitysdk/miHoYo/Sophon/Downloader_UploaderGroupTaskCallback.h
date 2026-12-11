#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADER_UPLOADERGROUPTASKCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x84F2250)
#define MIHOYO_SOPHON_DOWNLOADER_UPLOADERGROUPTASKCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x84F2270)
#define MIHOYO_SOPHON_DOWNLOADER_UPLOADERGROUPTASKCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x84F2240)
#define MIHOYO_SOPHON_DOWNLOADER_UPLOADERGROUPTASKCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x84F21D0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_UploaderGroupTaskCallback_TypeDefinitionIndex = 46842;

	class Downloader_UploaderGroupTaskCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_UPLOADERGROUPTASKCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* B192F72F356E6B86)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_UPLOADERGROUPTASKCALLBACK_INVOKE_OFFSET))(this, B192F72F356E6B86);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* B192F72F356E6B86, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_UPLOADERGROUPTASKCALLBACK_BEGININVOKE_OFFSET))(this, B192F72F356E6B86, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_UPLOADERGROUPTASKCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8428880)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x84288A0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x8428870)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x8428800)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int DownloaderInterface_SophonCallback_TypeDefinitionIndex = 46352;

	class DownloaderInterface_SophonCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONCALLBACK_INVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* EA4F97DD668BF1E6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONCALLBACK_BEGININVOKE_OFFSET))(this, EA4F97DD668BF1E6, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

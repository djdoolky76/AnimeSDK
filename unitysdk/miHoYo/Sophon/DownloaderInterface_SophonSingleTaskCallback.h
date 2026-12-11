#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONSINGLETASKCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8428A00)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONSINGLETASKCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8428A40)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONSINGLETASKCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x84289E0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONSINGLETASKCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x8428960)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int DownloaderInterface_SophonSingleTaskCallback_TypeDefinitionIndex = 46354;

	class DownloaderInterface_SophonSingleTaskCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONSINGLETASKCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* AB9B00FB951CB094, ::System::String* FACD45542242DFC4, ::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONSINGLETASKCALLBACK_INVOKE_OFFSET))(this, AB9B00FB951CB094, FACD45542242DFC4, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* AB9B00FB951CB094, ::System::String* FACD45542242DFC4, ::System::String* EA4F97DD668BF1E6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONSINGLETASKCALLBACK_BEGININVOKE_OFFSET))(this, AB9B00FB951CB094, FACD45542242DFC4, EA4F97DD668BF1E6, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONSINGLETASKCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

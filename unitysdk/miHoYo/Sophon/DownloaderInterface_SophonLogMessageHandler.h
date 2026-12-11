#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONLOGMESSAGEHANDLER_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8428DA0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONLOGMESSAGEHANDLER_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8428E60)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONLOGMESSAGEHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x8428D60)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONLOGMESSAGEHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x8428CF0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int DownloaderInterface_SophonLogMessageHandler_TypeDefinitionIndex = 46358;

	class DownloaderInterface_SophonLogMessageHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONLOGMESSAGEHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Int32 AFD9CE1D62DED79A, ::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF, ::System::Int32 F31028FC29946D35, ::System::String* A3DC2552892DC9CF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONLOGMESSAGEHANDLER_INVOKE_OFFSET))(this, AFD9CE1D62DED79A, BEFB0C0C19424156, FE365B8C6E97B6BF, F31028FC29946D35, A3DC2552892DC9CF);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 AFD9CE1D62DED79A, ::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF, ::System::Int32 F31028FC29946D35, ::System::String* A3DC2552892DC9CF, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONLOGMESSAGEHANDLER_BEGININVOKE_OFFSET))(this, AFD9CE1D62DED79A, BEFB0C0C19424156, FE365B8C6E97B6BF, F31028FC29946D35, A3DC2552892DC9CF, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHONLOGMESSAGEHANDLER_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

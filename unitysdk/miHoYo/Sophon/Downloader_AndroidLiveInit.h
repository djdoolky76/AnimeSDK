#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SOPHON_DOWNLOADER_ANDROIDLIVEINIT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x84F2410)
#define MIHOYO_SOPHON_DOWNLOADER_ANDROIDLIVEINIT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x84F2470)
#define MIHOYO_SOPHON_DOWNLOADER_ANDROIDLIVEINIT_INVOKE_OFFSET UNITYSDK_OFFSET(0x84F2400)
#define MIHOYO_SOPHON_DOWNLOADER_ANDROIDLIVEINIT__CTOR_OFFSET UNITYSDK_OFFSET(0x84F2390)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_AndroidLiveInit_TypeDefinitionIndex = 46845;

	class Downloader_AndroidLiveInit : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ANDROIDLIVEINIT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ANDROIDLIVEINIT_INVOKE_OFFSET))(this, B2496B24590517C5);
		}

		::System::IAsyncResult* BeginInvoke(::System::Boolean B2496B24590517C5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ANDROIDLIVEINIT_BEGININVOKE_OFFSET))(this, B2496B24590517C5, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ANDROIDLIVEINIT_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

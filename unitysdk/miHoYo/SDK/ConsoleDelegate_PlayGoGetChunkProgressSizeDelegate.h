#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOGETCHUNKPROGRESSSIZEDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13FA0440)
#define MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOGETCHUNKPROGRESSSIZEDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13FA0460)
#define MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOGETCHUNKPROGRESSSIZEDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13FA0430)
#define MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOGETCHUNKPROGRESSSIZEDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13FA03C0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_PlayGoGetChunkProgressSizeDelegate_TypeDefinitionIndex = 44703;

	class ConsoleDelegate_PlayGoGetChunkProgressSizeDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOGETCHUNKPROGRESSSIZEDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::String* Invoke(::System::String* AE5A8E6BB6946061)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOGETCHUNKPROGRESSSIZEDELEGATE_INVOKE_OFFSET))(this, AE5A8E6BB6946061);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* AE5A8E6BB6946061, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOGETCHUNKPROGRESSSIZEDELEGATE_BEGININVOKE_OFFSET))(this, AE5A8E6BB6946061, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::String* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::String*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_PLAYGOGETCHUNKPROGRESSSIZEDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

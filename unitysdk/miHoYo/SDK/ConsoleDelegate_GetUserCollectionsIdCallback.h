#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_CONSOLEDELEGATE_GETUSERCOLLECTIONSIDCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13FA0A80)
#define MIHOYO_SDK_CONSOLEDELEGATE_GETUSERCOLLECTIONSIDCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13FA0AF0)
#define MIHOYO_SDK_CONSOLEDELEGATE_GETUSERCOLLECTIONSIDCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x13FA0A70)
#define MIHOYO_SDK_CONSOLEDELEGATE_GETUSERCOLLECTIONSIDCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x13FA0A00)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_GetUserCollectionsIdCallback_TypeDefinitionIndex = 44710;

	class ConsoleDelegate_GetUserCollectionsIdCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_GETUSERCOLLECTIONSIDCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Int32 EFF6FE5826549D43, ::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_GETUSERCOLLECTIONSIDCALLBACK_INVOKE_OFFSET))(this, EFF6FE5826549D43, A4C19CAA06F8B520);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 EFF6FE5826549D43, ::System::String* A4C19CAA06F8B520, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_GETUSERCOLLECTIONSIDCALLBACK_BEGININVOKE_OFFSET))(this, EFF6FE5826549D43, A4C19CAA06F8B520, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_GETUSERCOLLECTIONSIDCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}

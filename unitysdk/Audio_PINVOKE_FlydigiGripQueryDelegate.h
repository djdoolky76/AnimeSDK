#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AUDIO_PINVOKE_FLYDIGIGRIPQUERYDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14B492D0)
#define AUDIO_PINVOKE_FLYDIGIGRIPQUERYDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14B49350)
#define AUDIO_PINVOKE_FLYDIGIGRIPQUERYDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B48D30)
#define AUDIO_PINVOKE_FLYDIGIGRIPQUERYDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B48D20)

inline static constexpr unsigned int Audio_PINVOKE_FlydigiGripQueryDelegate_TypeDefinitionIndex = 97011;

class Audio_PINVOKE_FlydigiGripQueryDelegate : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* object, ::System::IntPtr method)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_FLYDIGIGRIPQUERYDELEGATE__CTOR_OFFSET))(this, object, method);
	}

	::System::Int32 Invoke(::Il2CppArray<::System::Byte>* pathUtf8, ::System::Int32& supported)
	{
		return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32&))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_FLYDIGIGRIPQUERYDELEGATE_INVOKE_OFFSET))(this, pathUtf8, supported);
	}

	::System::IAsyncResult* BeginInvoke(::Il2CppArray<::System::Byte>* pathUtf8, ::System::Int32& supported, ::System::AsyncCallback* callback, ::System::Object* object)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_FLYDIGIGRIPQUERYDELEGATE_BEGININVOKE_OFFSET))(this, pathUtf8, supported, callback, object);
	}

	::System::Int32 EndInvoke(::System::Int32& supported, ::System::IAsyncResult* result)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AUDIO_PINVOKE_FLYDIGIGRIPQUERYDELEGATE_ENDINVOKE_OFFSET))(this, supported, result);
	}
};

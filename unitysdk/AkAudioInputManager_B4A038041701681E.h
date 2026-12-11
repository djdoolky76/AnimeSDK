#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class AkAudioFormat;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AKAUDIOINPUTMANAGER_B4A038041701681E_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x6164C40)
#define AKAUDIOINPUTMANAGER_B4A038041701681E_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x6164CB0)
#define AKAUDIOINPUTMANAGER_B4A038041701681E_INVOKE_OFFSET UNITYSDK_OFFSET(0x6164C30)
#define AKAUDIOINPUTMANAGER_B4A038041701681E__CTOR_OFFSET UNITYSDK_OFFSET(0x6164BC0)

inline static constexpr unsigned int AkAudioInputManager_B4A038041701681E_TypeDefinitionIndex = 55933;

class AkAudioInputManager_B4A038041701681E : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_B4A038041701681E__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::System::UInt32 E5EBB12700391E00, ::AkAudioFormat* FE25F91B8C8E97FF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::AkAudioFormat*))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_B4A038041701681E_INVOKE_OFFSET))(this, E5EBB12700391E00, FE25F91B8C8E97FF);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 E5EBB12700391E00, ::AkAudioFormat* FE25F91B8C8E97FF, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::AkAudioFormat*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_B4A038041701681E_BEGININVOKE_OFFSET))(this, E5EBB12700391E00, FE25F91B8C8E97FF, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_B4A038041701681E_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};

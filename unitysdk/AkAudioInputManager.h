#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/System/Object.h"

class AkAudioFormat;
class AkAudioInputManager_B1B26D2AE32C032C;
class AkAudioInputManager_B4A038041701681E;
class AkAudioInputManager_B7CC9488688AC96F;
class AkAudioInputManager_F5D4B811FF889E56;
class AkCallbackInfo;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define AKAUDIOINPUTMANAGER_ADDPLAYINGID_OFFSET UNITYSDK_OFFSET(0x61645E0)
#define AKAUDIOINPUTMANAGER_EVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x61647D0)
#define AKAUDIOINPUTMANAGER_INTERNALAUDIOFORMATDELEGATE_OFFSET UNITYSDK_OFFSET(0x61641D0)
#define AKAUDIOINPUTMANAGER_INTERNALAUDIOSAMPLESDELEGATE_OFFSET UNITYSDK_OFFSET(0x61642E0)
#define AKAUDIOINPUTMANAGER_POSTAUDIOINPUTEVENT_1_OFFSET UNITYSDK_OFFSET(0x61646E0)
#define AKAUDIOINPUTMANAGER_POSTAUDIOINPUTEVENT_OFFSET UNITYSDK_OFFSET(0x61643D0)
#define AKAUDIOINPUTMANAGER_TRYINITIALIZE_OFFSET UNITYSDK_OFFSET(0x61644C0)
#define AKAUDIOINPUTMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x61649F0)

inline static constexpr unsigned int AkAudioInputManager_TypeDefinitionIndex = 55937;

class AkAudioInputManager : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>** StaticGet_audioFormatDelegates()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AkAudioInputManager_TypeDefinitionIndex)->GetStaticField(0x10, 2);
	}
	static ::AkAudioFormat** StaticGet_audioFormat()
	{
		return (::AkAudioFormat**)Il2CppClass::FromTypeDefinitionIndex(AkAudioInputManager_TypeDefinitionIndex)->GetStaticField(0x18, 2);
	}
	static ::AkAudioInputManager_B7CC9488688AC96F** StaticGet_audioSamplesDelegate()
	{
		return (::AkAudioInputManager_B7CC9488688AC96F**)Il2CppClass::FromTypeDefinitionIndex(AkAudioInputManager_TypeDefinitionIndex)->GetStaticField(0x20, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>** StaticGet_audioSamplesDelegates()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AkAudioInputManager_TypeDefinitionIndex)->GetStaticField(0x28, 2);
	}
	static ::AkAudioInputManager_F5D4B811FF889E56** StaticGet_audioFormatDelegate()
	{
		return (::AkAudioInputManager_F5D4B811FF889E56**)Il2CppClass::FromTypeDefinitionIndex(AkAudioInputManager_TypeDefinitionIndex)->GetStaticField(0x30, 2);
	}
	static ::System::Boolean* StaticGet_initialized()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AkAudioInputManager_TypeDefinitionIndex)->GetStaticField(0x10, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER__CCTOR_OFFSET))();
	}

	static ::System::Void InternalAudioFormatDelegate(::System::UInt32 E5EBB12700391E00, ::System::IntPtr FE25F91B8C8E97FF)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_INTERNALAUDIOFORMATDELEGATE_OFFSET))(E5EBB12700391E00, FE25F91B8C8E97FF);
	}

	static ::System::UInt32 PostAudioInputEvent(::System::String* E5597A54F60206BB, ::UnityEngine::GameObject* ACD87A545B888497, ::AkAudioInputManager_B1B26D2AE32C032C* AD6BD1FF51F75C5E, ::AkAudioInputManager_B4A038041701681E* B6BC8506B20CED42)
	{
		return ((::System::UInt32(*)(::System::String*, ::UnityEngine::GameObject*, ::AkAudioInputManager_B1B26D2AE32C032C*, ::AkAudioInputManager_B4A038041701681E*))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_POSTAUDIOINPUTEVENT_OFFSET))(E5597A54F60206BB, ACD87A545B888497, AD6BD1FF51F75C5E, B6BC8506B20CED42);
	}

	static ::System::UInt32 PostAudioInputEvent_1(::System::UInt32 F8561D6B137BB743, ::UnityEngine::GameObject* ACD87A545B888497, ::AkAudioInputManager_B1B26D2AE32C032C* AD6BD1FF51F75C5E, ::AkAudioInputManager_B4A038041701681E* B6BC8506B20CED42)
	{
		return ((::System::UInt32(*)(::System::UInt32, ::UnityEngine::GameObject*, ::AkAudioInputManager_B1B26D2AE32C032C*, ::AkAudioInputManager_B4A038041701681E*))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_POSTAUDIOINPUTEVENT_1_OFFSET))(F8561D6B137BB743, ACD87A545B888497, AD6BD1FF51F75C5E, B6BC8506B20CED42);
	}

	static ::System::Void AddPlayingID(::System::UInt32 E5EBB12700391E00, ::AkAudioInputManager_B1B26D2AE32C032C* AD6BD1FF51F75C5E, ::AkAudioInputManager_B4A038041701681E* B6BC8506B20CED42)
	{
		return ((::System::Void(*)(::System::UInt32, ::AkAudioInputManager_B1B26D2AE32C032C*, ::AkAudioInputManager_B4A038041701681E*))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_ADDPLAYINGID_OFFSET))(E5EBB12700391E00, AD6BD1FF51F75C5E, B6BC8506B20CED42);
	}

	static ::System::Void TryInitialize()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_TRYINITIALIZE_OFFSET))();
	}

	static ::System::Void EventCallback(::System::Object* B59F3FA786374354, ::AkCallbackType F001312809ED3B48, ::AkCallbackInfo* B17CDF3DC2CB361F)
	{
		return ((::System::Void(*)(::System::Object*, ::AkCallbackType, ::AkCallbackInfo*))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_EVENTCALLBACK_OFFSET))(B59F3FA786374354, F001312809ED3B48, B17CDF3DC2CB361F);
	}

	static ::System::Boolean InternalAudioSamplesDelegate(::System::UInt32 E5EBB12700391E00, ::Il2CppArray<::System::Single>* E30AB60985C503C1, ::System::UInt32 EB0C25D2BE3D239B, ::System::UInt32 F0A5754B0371C936)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::Il2CppArray<::System::Single>*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_INTERNALAUDIOSAMPLESDELEGATE_OFFSET))(E5EBB12700391E00, E30AB60985C503C1, EB0C25D2BE3D239B, F0A5754B0371C936);
	}
};

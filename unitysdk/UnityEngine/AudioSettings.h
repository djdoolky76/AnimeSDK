#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AudioConfiguration.h"

namespace System { class Action; }
namespace UnityEngine { class AudioSettings_AudioConfigurationChangeHandler; }

#define UNITYENGINE_AUDIOSETTINGS_ADD_ONAUDIOCONFIGURATIONCHANGED_OFFSET UNITYSDK_OFFSET(0x15024D10)
#define UNITYENGINE_AUDIOSETTINGS_GETCONFIGURATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x15024D90)
#define UNITYENGINE_AUDIOSETTINGS_GETCONFIGURATION_OFFSET UNITYSDK_OFFSET(0x15024DC0)
#define UNITYENGINE_AUDIOSETTINGS_INVOKEONAUDIOCONFIGURATIONCHANGED_OFFSET UNITYSDK_OFFSET(0x15024E00)
#define UNITYENGINE_AUDIOSETTINGS_INVOKEONAUDIOSYSTEMSHUTTINGDOWN_OFFSET UNITYSDK_OFFSET(0x15024D70)
#define UNITYENGINE_AUDIOSETTINGS_INVOKEONAUDIOSYSTEMSTARTEDUP_OFFSET UNITYSDK_OFFSET(0x15024DA0)
#define UNITYENGINE_AUDIOSETTINGS_REMOVE_ONAUDIOCONFIGURATIONCHANGED_OFFSET UNITYSDK_OFFSET(0x15024E20)
#define UNITYENGINE_AUDIOSETTINGS_RESET_OFFSET UNITYSDK_OFFSET(0x15024CC0)
#define UNITYENGINE_AUDIOSETTINGS_SETCONFIGURATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x15024D00)
#define UNITYENGINE_AUDIOSETTINGS_SETCONFIGURATION_OFFSET UNITYSDK_OFFSET(0x15024CF0)

namespace UnityEngine
{
	inline static constexpr unsigned int AudioSettings_TypeDefinitionIndex = 61180;

	class AudioSettings : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet_OnAudioSystemStartedUp()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(AudioSettings_TypeDefinitionIndex)->GetStaticField(0x2A298, 2);
		}
		static ::UnityEngine::AudioSettings_AudioConfigurationChangeHandler** StaticGet_OnAudioConfigurationChanged()
		{
			return (::UnityEngine::AudioSettings_AudioConfigurationChangeHandler**)Il2CppClass::FromTypeDefinitionIndex(AudioSettings_TypeDefinitionIndex)->GetStaticField(0x2A2A0, 2);
		}
		static ::System::Action** StaticGet_OnAudioSystemShuttingDown()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(AudioSettings_TypeDefinitionIndex)->GetStaticField(0x2A2A8, 2);
		}

		static ::System::Boolean Reset(::UnityEngine::AudioConfiguration F060E33C3417F783)
		{
			return ((::System::Boolean(*)(::UnityEngine::AudioConfiguration))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOSETTINGS_RESET_OFFSET))(F060E33C3417F783);
		}

		static ::System::Boolean SetConfiguration(::UnityEngine::AudioConfiguration F060E33C3417F783)
		{
			return ((::System::Boolean(*)(::UnityEngine::AudioConfiguration))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOSETTINGS_SETCONFIGURATION_OFFSET))(F060E33C3417F783);
		}

		static ::System::Void add_OnAudioConfigurationChanged(::UnityEngine::AudioSettings_AudioConfigurationChangeHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::AudioSettings_AudioConfigurationChangeHandler*))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOSETTINGS_ADD_ONAUDIOCONFIGURATIONCHANGED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void InvokeOnAudioSystemShuttingDown()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOSETTINGS_INVOKEONAUDIOSYSTEMSHUTTINGDOWN_OFFSET))();
		}

		static ::System::Void GetConfiguration_Injected(::UnityEngine::AudioConfiguration& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::AudioConfiguration&))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOSETTINGS_GETCONFIGURATION_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Void InvokeOnAudioSystemStartedUp()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOSETTINGS_INVOKEONAUDIOSYSTEMSTARTEDUP_OFFSET))();
		}

		static ::UnityEngine::AudioConfiguration GetConfiguration()
		{
			return ((::UnityEngine::AudioConfiguration(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOSETTINGS_GETCONFIGURATION_OFFSET))();
		}

		static ::System::Void InvokeOnAudioConfigurationChanged(::System::Boolean A2682D2DCA128529)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOSETTINGS_INVOKEONAUDIOCONFIGURATIONCHANGED_OFFSET))(A2682D2DCA128529);
		}

		static ::System::Void remove_OnAudioConfigurationChanged(::UnityEngine::AudioSettings_AudioConfigurationChangeHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::AudioSettings_AudioConfigurationChangeHandler*))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOSETTINGS_REMOVE_ONAUDIOCONFIGURATIONCHANGED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean SetConfiguration_Injected(::UnityEngine::AudioConfiguration& F060E33C3417F783)
		{
			return ((::System::Boolean(*)(::UnityEngine::AudioConfiguration&))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOSETTINGS_SETCONFIGURATION_INJECTED_OFFSET))(F060E33C3417F783);
		}
	};
}

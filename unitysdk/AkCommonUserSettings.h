#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AkCommonOutputSettings;
class AkCommonUserSettings_SpatialAudioSettings;
class AkDeviceSettings;
class AkInitSettings;
class AkMusicSettings;
class AkPlatformInitSettings;
class AkSpatialAudioInitSettings;
class AkStreamMgrSettings;
namespace System { class String; }

#define AKCOMMONUSERSETTINGS_COPYTO_1_OFFSET UNITYSDK_OFFSET(0x615C1B0)
#define AKCOMMONUSERSETTINGS_COPYTO_2_OFFSET UNITYSDK_OFFSET(0x615C940)
#define AKCOMMONUSERSETTINGS_COPYTO_3_OFFSET UNITYSDK_OFFSET(0x615CB00)
#define AKCOMMONUSERSETTINGS_COPYTO_4_OFFSET UNITYSDK_OFFSET(0x610C3E0)
#define AKCOMMONUSERSETTINGS_COPYTO_5_OFFSET UNITYSDK_OFFSET(0x615CB10)
#define AKCOMMONUSERSETTINGS_COPYTO_OFFSET UNITYSDK_OFFSET(0x610C5A0)
#define AKCOMMONUSERSETTINGS_GETPLUGINPATH_OFFSET UNITYSDK_OFFSET(0x615C870)
#define AKCOMMONUSERSETTINGS_SETSAMPLERATE_OFFSET UNITYSDK_OFFSET(0x615C970)
#define AKCOMMONUSERSETTINGS_VALIDATE_OFFSET UNITYSDK_OFFSET(0x615CA10)
#define AKCOMMONUSERSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x60F8080)

inline static constexpr unsigned int AkCommonUserSettings_TypeDefinitionIndex = 55908;

class AkCommonUserSettings : public ::System::Object
{
public:
	::System::String* m_BasePath; // 0x10
	::System::String* m_StartupLanguage; // 0x18
	::System::Boolean m_EngineLogging; // 0x20
	::System::Boolean m_IsDecodedBankEnabled; // 0x21
	::System::Boolean m_IsAutoBankEnabled; // 0x22
	::System::Byte _padding0[0x1];
	::System::Single m_DefaultListenerScalingFactor; // 0x24
	::System::UInt32 m_MaximumNumberOfPositioningPaths; // 0x28
	::System::UInt32 m_CommandQueueSize; // 0x2C
	::System::UInt32 m_SamplesPerFrame; // 0x30
	::System::Byte _padding1[0x4];
	::AkCommonOutputSettings* m_MainOutputSettings; // 0x38
	::System::Single m_StreamingLookAheadRatio; // 0x40
	::System::UInt32 m_SampleRate; // 0x44
	::System::UInt16 m_NumberOfRefillsInVoice; // 0x48
	::System::Byte _padding2[0x6];
	::AkCommonUserSettings_SpatialAudioSettings* m_SpatialAudioSettings; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCOMMONUSERSETTINGS__CTOR_OFFSET))(this);
	}

	::System::Void CopyTo(::AkMusicSettings* A2EE92131F221271)
	{
		return ((::System::Void(*)(::PVOID, ::AkMusicSettings*))((::PBYTE)hIl2Cpp + AKCOMMONUSERSETTINGS_COPYTO_OFFSET))(this, A2EE92131F221271);
	}

	::System::Void CopyTo_1(::AkInitSettings* A2EE92131F221271)
	{
		return ((::System::Void(*)(::PVOID, ::AkInitSettings*))((::PBYTE)hIl2Cpp + AKCOMMONUSERSETTINGS_COPYTO_1_OFFSET))(this, A2EE92131F221271);
	}

	::System::String* GetPluginPath()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCOMMONUSERSETTINGS_GETPLUGINPATH_OFFSET))(this);
	}

	::System::Void CopyTo_2(::AkPlatformInitSettings* A2EE92131F221271)
	{
		return ((::System::Void(*)(::PVOID, ::AkPlatformInitSettings*))((::PBYTE)hIl2Cpp + AKCOMMONUSERSETTINGS_COPYTO_2_OFFSET))(this, A2EE92131F221271);
	}

	::System::Void Validate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCOMMONUSERSETTINGS_VALIDATE_OFFSET))(this);
	}

	::System::Void SetSampleRate(::AkPlatformInitSettings* A2EE92131F221271)
	{
		return ((::System::Void(*)(::PVOID, ::AkPlatformInitSettings*))((::PBYTE)hIl2Cpp + AKCOMMONUSERSETTINGS_SETSAMPLERATE_OFFSET))(this, A2EE92131F221271);
	}

	::System::Void CopyTo_3(::AkDeviceSettings* A2EE92131F221271)
	{
		return ((::System::Void(*)(::PVOID, ::AkDeviceSettings*))((::PBYTE)hIl2Cpp + AKCOMMONUSERSETTINGS_COPYTO_3_OFFSET))(this, A2EE92131F221271);
	}

	::System::Void CopyTo_4(::AkStreamMgrSettings* A2EE92131F221271)
	{
		return ((::System::Void(*)(::PVOID, ::AkStreamMgrSettings*))((::PBYTE)hIl2Cpp + AKCOMMONUSERSETTINGS_COPYTO_4_OFFSET))(this, A2EE92131F221271);
	}

	::System::Void CopyTo_5(::AkSpatialAudioInitSettings* A2EE92131F221271)
	{
		return ((::System::Void(*)(::PVOID, ::AkSpatialAudioInitSettings*))((::PBYTE)hIl2Cpp + AKCOMMONUSERSETTINGS_COPYTO_5_OFFSET))(this, A2EE92131F221271);
	}
};

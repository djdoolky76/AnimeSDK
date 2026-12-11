#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AkDeviceSettings;
class AkInitSettings;
class AkPlatformInitSettings;
namespace System { class String; }

#define AKCOMMONADVANCEDSETTINGS_COPYTO_1_OFFSET UNITYSDK_OFFSET(0x61099B0)
#define AKCOMMONADVANCEDSETTINGS_COPYTO_2_OFFSET UNITYSDK_OFFSET(0x6109D20)
#define AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET UNITYSDK_OFFSET(0x61099A0)
#define AKCOMMONADVANCEDSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x60F80F0)

inline static constexpr unsigned int AkCommonAdvancedSettings_TypeDefinitionIndex = 55833;

class AkCommonAdvancedSettings : public ::System::Object
{
public:
	::System::UInt32 m_IOMemorySize; // 0x10
	::System::Single m_TargetAutoStreamBufferLengthMs; // 0x14
	::System::Boolean m_UseStreamCache; // 0x18
	::System::Boolean m_LoadBankAsynchronously; // 0x19
	::System::Byte _padding0[0x2];
	::System::UInt32 m_MaximumPinnedBytesInCache; // 0x1C
	::System::Boolean m_EnableGameSyncPreparation; // 0x20
	::System::Byte _padding1[0x3];
	::System::UInt32 m_ContinuousPlaybackLookAhead; // 0x24
	::System::UInt32 m_MonitorQueuePoolSize; // 0x28
	::System::UInt32 m_MaximumHardwareTimeoutMs; // 0x2C
	::System::Boolean m_DebugOutOfRangeCheckEnabled; // 0x30
	::System::Byte _padding2[0x3];
	::System::Single m_DebugOutOfRangeLimit; // 0x34
	::System::Boolean m_SuspendAudioDuringFocusLoss; // 0x38
	::System::Boolean m_RenderDuringFocusLoss; // 0x39
	::System::Byte _padding3[0x6];
	::System::String* m_SoundBankPersistentDataPath; // 0x40
	::System::Boolean m_UseSubFoldersForGeneratedFiles; // 0x48
	::System::Byte _padding4[0x3];
	::System::UInt32 m_MemoryPrimarySbaInitSize; // 0x4C
	::System::UInt32 m_MemoryPrimaryTlsfInitSize; // 0x50
	::System::UInt32 m_MemoryPrimaryTlsfSpanSize; // 0x54
	::System::UInt32 m_MemoryPrimaryReservedLimit; // 0x58
	::System::UInt32 m_MemoryPrimaryAllocSizeHuge; // 0x5C
	::System::UInt32 m_MemoryMediaTlsfInitSize; // 0x60
	::System::UInt32 m_MemoryMediaTlsfSpanSize; // 0x64
	::System::UInt32 m_MemoryMediaReservedLimit; // 0x68
	::System::UInt32 m_MemoryMediaAllocSizeHuge; // 0x6C
	::System::UInt32 m_MemoryDebugLevel; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCOMMONADVANCEDSETTINGS__CTOR_OFFSET))(this);
	}

	::System::Void CopyTo(::AkPlatformInitSettings* A2EE92131F221271)
	{
		return ((::System::Void(*)(::PVOID, ::AkPlatformInitSettings*))((::PBYTE)hIl2Cpp + AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET))(this, A2EE92131F221271);
	}

	::System::Void CopyTo_1(::AkInitSettings* A2EE92131F221271)
	{
		return ((::System::Void(*)(::PVOID, ::AkInitSettings*))((::PBYTE)hIl2Cpp + AKCOMMONADVANCEDSETTINGS_COPYTO_1_OFFSET))(this, A2EE92131F221271);
	}

	::System::Void CopyTo_2(::AkDeviceSettings* A2EE92131F221271)
	{
		return ((::System::Void(*)(::PVOID, ::AkDeviceSettings*))((::PBYTE)hIl2Cpp + AKCOMMONADVANCEDSETTINGS_COPYTO_2_OFFSET))(this, A2EE92131F221271);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkMonitorErrorLevel.h"
#include "unitysdk/System/Object.h"

class AkAudioSourceChangeCallbackInfo;
class AkBankCallbackInfo;
class AkCallbackManager_AC9F24BC9D1D5314;
class AkCallbackManager_B1FE3C806CCFFA2E;
class AkCallbackManager_BDEF9B4004C5B05E;
class AkCallbackManager_F2F1CA2E3B37D025;
class AkCallbackManager_F466481CA85537E6;
class AkDurationCallbackInfo;
class AkDynamicSequenceItemCallbackInfo;
class AkEventCallbackInfo;
class AkMIDIEventCallbackInfo;
class AkMarkerCallbackInfo;
class AkMonitoringCallbackInfo;
class AkMusicPlaylistCallbackInfo;
class AkMusicSyncCallbackInfo;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define AKCALLBACKMANAGER_GETBANKCALLBACKS_OFFSET UNITYSDK_OFFSET(0x6107C50)
#define AKCALLBACKMANAGER_GETEVENTCALLBACKS_OFFSET UNITYSDK_OFFSET(0x6108920)
#define AKCALLBACKMANAGER_GET_ISLOGGINGENABLED_OFFSET UNITYSDK_OFFSET(0x6108A50)
#define AKCALLBACKMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x6107570)
#define AKCALLBACKMANAGER_PARSECALLBACKINFOMESSAGE_OFFSET UNITYSDK_OFFSET(0x6105BD0)
#define AKCALLBACKMANAGER_POSTCALLBACKS_OFFSET UNITYSDK_OFFSET(0x6105F80)
#define AKCALLBACKMANAGER_REMOVEBANKCALLBACK_OFFSET UNITYSDK_OFFSET(0x6108DC0)
#define AKCALLBACKMANAGER_REMOVEEVENTCALLBACKCOOKIE_OFFSET UNITYSDK_OFFSET(0x6108A80)
#define AKCALLBACKMANAGER_REMOVEEVENTCALLBACK_1_OFFSET UNITYSDK_OFFSET(0x6107A60)
#define AKCALLBACKMANAGER_REMOVEEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x61076D0)
#define AKCALLBACKMANAGER_SETBGMCALLBACK_OFFSET UNITYSDK_OFFSET(0x6107BD0)
#define AKCALLBACKMANAGER_SETLASTADDEDPLAYINGID_OFFSET UNITYSDK_OFFSET(0x6108890)
#define AKCALLBACKMANAGER_SETLOCALOUTPUT_OFFSET UNITYSDK_OFFSET(0x6107690)
#define AKCALLBACKMANAGER_SETMONITORINGCALLBACK_OFFSET UNITYSDK_OFFSET(0x6108A20)
#define AKCALLBACKMANAGER_SET_ISLOGGINGENABLED_OFFSET UNITYSDK_OFFSET(0x61076A0)
#define AKCALLBACKMANAGER_TERM_OFFSET UNITYSDK_OFFSET(0x6107490)
#define AKCALLBACKMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x6107D50)

inline static constexpr unsigned int AkCallbackManager_TypeDefinitionIndex = 55831;

class AkCallbackManager : public ::System::Object
{
public:
	static ::AkDynamicSequenceItemCallbackInfo** StaticGet_AkDynamicSequenceItemCallbackInfo()
	{
		return (::AkDynamicSequenceItemCallbackInfo**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0x68, 2);
	}
	static ::AkAudioSourceChangeCallbackInfo** StaticGet_AkAudioSourceChangeCallbackInfo()
	{
		return (::AkAudioSourceChangeCallbackInfo**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0x70, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_m_mapEventCallbacks()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0x78, 2);
	}
	static ::AkMusicSyncCallbackInfo** StaticGet_AkMusicSyncCallbackInfo()
	{
		return (::AkMusicSyncCallbackInfo**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0x80, 2);
	}
	static ::AkBankCallbackInfo** StaticGet_AkBankCallbackInfo()
	{
		return (::AkBankCallbackInfo**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0x88, 2);
	}
	static ::AkCallbackManager_AC9F24BC9D1D5314** StaticGet_ms_sourceChangeCallbackPkg()
	{
		return (::AkCallbackManager_AC9F24BC9D1D5314**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0x90, 2);
	}
	static ::AkMonitoringCallbackInfo** StaticGet_AkMonitoringCallbackInfo()
	{
		return (::AkMonitoringCallbackInfo**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0x98, 2);
	}
	static ::AkDurationCallbackInfo** StaticGet_AkDurationCallbackInfo()
	{
		return (::AkDurationCallbackInfo**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0xA0, 2);
	}
	static ::AkMIDIEventCallbackInfo** StaticGet_AkMIDIEventCallbackInfo()
	{
		return (::AkMIDIEventCallbackInfo**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0xA8, 2);
	}
	static ::AkCallbackManager_F466481CA85537E6** StaticGet_m_MonitoringCB()
	{
		return (::AkCallbackManager_F466481CA85537E6**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0xB0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_m_mapBankCallbacks()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0xB8, 2);
	}
	static ::AkCallbackManager_BDEF9B4004C5B05E** StaticGet_m_LastAddedEventPackage()
	{
		return (::AkCallbackManager_BDEF9B4004C5B05E**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0xC0, 2);
	}
	static ::AkMarkerCallbackInfo** StaticGet_AkMarkerCallbackInfo()
	{
		return (::AkMarkerCallbackInfo**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0xC8, 2);
	}
	static ::AkEventCallbackInfo** StaticGet_AkEventCallbackInfo()
	{
		return (::AkEventCallbackInfo**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0xD0, 2);
	}
	static ::AkMusicPlaylistCallbackInfo** StaticGet_AkMusicPlaylistCallbackInfo()
	{
		return (::AkMusicPlaylistCallbackInfo**)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0xD8, 2);
	}
	static ::System::Boolean* StaticGet__IsLoggingEnabled_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AkCallbackManager_TypeDefinitionIndex)->GetStaticField(0x12, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER__CCTOR_OFFSET))();
	}

	static ::System::Void ParseCallbackInfoMessage(::System::String*& BAC10DF64E671173)
	{
		return ((::System::Void(*)(::System::String*&))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_PARSECALLBACKINFOMESSAGE_OFFSET))(BAC10DF64E671173);
	}

	static ::System::Int32 PostCallbacks()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_POSTCALLBACKS_OFFSET))();
	}

	static ::System::Void Term()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_TERM_OFFSET))();
	}

	static ::System::Void Init(::AkCallbackManager_F2F1CA2E3B37D025* A2EE92131F221271)
	{
		return ((::System::Void(*)(::AkCallbackManager_F2F1CA2E3B37D025*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_INIT_OFFSET))(A2EE92131F221271);
	}

	static ::System::Void set_IsLoggingEnabled(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_SET_ISLOGGINGENABLED_OFFSET))(E195662459BB85EA);
	}

	static ::System::Void RemoveEventCallback(::System::UInt32 EAABEFCE21A34712)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_REMOVEEVENTCALLBACK_OFFSET))(EAABEFCE21A34712);
	}

	static ::System::Void SetLocalOutput(::AkMonitorErrorLevel A945124D6639395E)
	{
		return ((::System::Void(*)(::AkMonitorErrorLevel))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_SETLOCALOUTPUT_OFFSET))(A945124D6639395E);
	}

	static ::System::Void RemoveEventCallback_1(::AkCallbackManager_BDEF9B4004C5B05E* A48C7045FE67866E)
	{
		return ((::System::Void(*)(::AkCallbackManager_BDEF9B4004C5B05E*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_REMOVEEVENTCALLBACK_1_OFFSET))(A48C7045FE67866E);
	}

	static ::System::Void SetBGMCallback(::AkCallbackManager_B1FE3C806CCFFA2E* AA1E810F58955693, ::System::Object* B11D234677F55D99)
	{
		return ((::System::Void(*)(::AkCallbackManager_B1FE3C806CCFFA2E*, ::System::Object*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_SETBGMCALLBACK_OFFSET))(AA1E810F58955693, B11D234677F55D99);
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::Object*>* GetBankCallbacks()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_GETBANKCALLBACKS_OFFSET))();
	}

	static ::System::Void SetLastAddedPlayingID(::System::UInt32 EAABEFCE21A34712)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_SETLASTADDEDPLAYINGID_OFFSET))(EAABEFCE21A34712);
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::Object*>* GetEventCallbacks()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_GETEVENTCALLBACKS_OFFSET))();
	}

	static ::System::Void SetMonitoringCallback(::AkMonitorErrorLevel A945124D6639395E, ::AkCallbackManager_F466481CA85537E6* AA1E810F58955693)
	{
		return ((::System::Void(*)(::AkMonitorErrorLevel, ::AkCallbackManager_F466481CA85537E6*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_SETMONITORINGCALLBACK_OFFSET))(A945124D6639395E, AA1E810F58955693);
	}

	static ::System::Boolean get_IsLoggingEnabled()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_GET_ISLOGGINGENABLED_OFFSET))();
	}

	static ::System::Void RemoveEventCallbackCookie(::System::Object* B11D234677F55D99)
	{
		return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_REMOVEEVENTCALLBACKCOOKIE_OFFSET))(B11D234677F55D99);
	}

	static ::System::Void RemoveBankCallback(::System::Object* B11D234677F55D99)
	{
		return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_REMOVEBANKCALLBACK_OFFSET))(B11D234677F55D99);
	}
};

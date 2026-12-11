#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/KibanaLogLevel.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK::PC::OS { class DiscordPresenceExtension; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelBaseResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelLogoutResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelPresenceResult; }
namespace MiHoYo::SDK::Windows::OS::Channel { class DiscordManager_DiscordFetchResultCallback; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CONNECTANDPUBLISH_OFFSET UNITYSDK_OFFSET(0x13FD3D00)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ENSUREDISCORDINITED_OFFSET UNITYSDK_OFFSET(0x13FD44B0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_FETCHDISCORDPRESENCETOKEN_OFFSET UNITYSDK_OFFSET(0x13FD4370)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_INVOKEDISCORDSETPRESENCE_OFFSET UNITYSDK_OFFSET(0x13FD2E60)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ISLIFECYCLECURRENT_OFFSET UNITYSDK_OFFSET(0x13FD2FA0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ONNATIVESIGNOUT_OFFSET UNITYSDK_OFFSET(0x13FD3F30)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_PARSESERVERACTIVITY_OFFSET UNITYSDK_OFFSET(0x13FD4950)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_PUBLISHPRESENCE_OFFSET UNITYSDK_OFFSET(0x13FD3BB0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONINT_OFFSET UNITYSDK_OFFSET(0x13FD47C0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONLONG_OFFSET UNITYSDK_OFFSET(0x13FD5140)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONSTRING_OFFSET UNITYSDK_OFFSET(0x13FD3FD0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPLYDISCORDRP_OFFSET UNITYSDK_OFFSET(0x13FD30C0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPORTKIBANA_OFFSET UNITYSDK_OFFSET(0x13FD2C60)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPORTOUTCOME_OFFSET UNITYSDK_OFFSET(0x13FD2AF0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYAUTOTRIGGER_OFFSET UNITYSDK_OFFSET(0x13FD3290)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYCLEARANDDISCONNECT_OFFSET UNITYSDK_OFFSET(0x13FD4160)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_UPDATERICHPRESENCE_OFFSET UNITYSDK_OFFSET(0x13FD3650)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13FD3EE0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x13FD3F20)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER__TRYCLEARANDDISCONNECT_B__20_0_OFFSET UNITYSDK_OFFSET(0x13FD29D0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER__TRYCLEARANDDISCONNECT_B__20_1_OFFSET UNITYSDK_OFFSET(0x13FD3E30)

namespace MiHoYo::SDK::Windows::OS::Channel
{
	inline static constexpr unsigned int DiscordManager_TypeDefinitionIndex = 44815;

	class DiscordManager : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::Windows::OS::Channel::DiscordManager**)Il2CppClass::FromTypeDefinitionIndex(DiscordManager_TypeDefinitionIndex)->GetStaticField(0x23F50, 2);
		}
		// static const ::System::Int64 MillisecondsPerSecond = 0x3E8; // 0x0
		::System::String* _lastRegion; // 0x10
		::System::String* _lastAid; // 0x18
		::System::String* _lastAccessToken; // 0x20
		::System::Int64 _expireAtUnix; // 0x28
		::System::Int32 _generation; // 0x30
		::System::Int32 _expectedNativeSignOuts; // 0x34
		::System::Boolean _discordInited; // 0x38
		::System::Boolean _discordLoggedIn; // 0x39
		::System::Boolean _isFetchingDiscordToken; // 0x3A

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void _TryClearAndDisconnect_b__20_0(::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult* B5DCA224F786AC49)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER__TRYCLEARANDDISCONNECT_B__20_0_OFFSET))(this, B5DCA224F786AC49);
		}

		static ::System::Void ReportKibana(::System::String* AE7193F34748BCC2, ::MiHoYo::SDK::KibanaLogLevel B87F71C1D8C0A03E, ::System::Int32 A315CCB7B9A70099, ::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::KibanaLogLevel, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPORTKIBANA_OFFSET))(AE7193F34748BCC2, B87F71C1D8C0A03E, A315CCB7B9A70099, F07B6055D5A1CF3E);
		}

		::System::Void InvokeDiscordSetPresence(::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* A4741FD1A0D1F3E7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_INVOKEDISCORDSETPRESENCE_OFFSET))(this, A4741FD1A0D1F3E7, B3D271288425E9AB);
		}

		::System::Boolean IsLifecycleCurrent(::System::Int32 ECBB38FD90D66ED5, ::System::String* F6A166D637D270B0, ::System::String* A222199C001ABD4D, ::System::String* EDB431F586F5B315)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ISLIFECYCLECURRENT_OFFSET))(this, ECBB38FD90D66ED5, F6A166D637D270B0, A222199C001ABD4D, EDB431F586F5B315);
		}

		::System::Void ReplyDiscordRP(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Boolean F97DAC604283E2A0, ::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPLYDISCORDRP_OFFSET))(this, B3D271288425E9AB, F97DAC604283E2A0, F07B6055D5A1CF3E);
		}

		::System::Void TryAutoTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYAUTOTRIGGER_OFFSET))(this);
		}

		::System::Void PublishPresence(::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* A4741FD1A0D1F3E7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_PUBLISHPRESENCE_OFFSET))(this, A4741FD1A0D1F3E7, B3D271288425E9AB);
		}

		::System::Void ConnectAndPublish(::System::Int32 ECBB38FD90D66ED5, ::System::String* F6A166D637D270B0, ::System::String* A222199C001ABD4D, ::System::String* EDB431F586F5B315, ::System::String* B147425216D93239, ::System::Int32 B9A36353DE266506, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* A9EE0B7B069E246A, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CONNECTANDPUBLISH_OFFSET))(this, ECBB38FD90D66ED5, F6A166D637D270B0, A222199C001ABD4D, EDB431F586F5B315, B147425216D93239, B9A36353DE266506, A9EE0B7B069E246A, B3D271288425E9AB);
		}

		::System::Void _TryClearAndDisconnect_b__20_1(::MiHoYo::SDK::PC::OS::HoYoChannelLogoutResult* EBB275CFA52D7D1E)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelLogoutResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER__TRYCLEARANDDISCONNECT_B__20_1_OFFSET))(this, EBB275CFA52D7D1E);
		}

		::System::Void OnNativeSignOut()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ONNATIVESIGNOUT_OFFSET))(this);
		}

		static ::System::String* ReadJsonString(::MiHoYo::SDK::JSONNode* BC540AF61DCC47B7, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::JSONNode*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONSTRING_OFFSET))(BC540AF61DCC47B7, A4976DFCF4542F84);
		}

		::System::Void TryClearAndDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYCLEARANDDISCONNECT_OFFSET))(this);
		}

		static ::System::Void ReportOutcome(::System::String* AE7193F34748BCC2, ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPORTOUTCOME_OFFSET))(AE7193F34748BCC2, EA4F97DD668BF1E6);
		}

		::System::Void FetchDiscordPresenceToken(::MiHoYo::SDK::AccountModel* B31C0E1B0C48181F, ::System::String* F23A83BAAE07AB53, ::System::String* A222199C001ABD4D, ::System::String* EDB431F586F5B315, ::System::String* EAEA6B365D2A8BC9, ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager_DiscordFetchResultCallback* AFAC9338A31F03CF)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager_DiscordFetchResultCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_FETCHDISCORDPRESENCETOKEN_OFFSET))(this, B31C0E1B0C48181F, F23A83BAAE07AB53, A222199C001ABD4D, EDB431F586F5B315, EAEA6B365D2A8BC9, AFAC9338A31F03CF);
		}

		::System::Boolean EnsureDiscordInited()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ENSUREDISCORDINITED_OFFSET))(this);
		}

		::System::Void UpdateRichPresence(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_UPDATERICHPRESENCE_OFFSET))(this, B3D271288425E9AB);
		}

		static ::System::Int32 ReadJsonInt(::MiHoYo::SDK::JSONNode* BC540AF61DCC47B7, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::Int32(*)(::MiHoYo::SDK::JSONNode*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONINT_OFFSET))(BC540AF61DCC47B7, A4976DFCF4542F84);
		}

		::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* ParseServerActivity(::MiHoYo::SDK::JSONNode* A4F1D48018DC4831)
		{
			return ((::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_PARSESERVERACTIVITY_OFFSET))(this, A4F1D48018DC4831);
		}

		static ::System::Int64 ReadJsonLong(::MiHoYo::SDK::JSONNode* BC540AF61DCC47B7, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::Int64(*)(::MiHoYo::SDK::JSONNode*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONLONG_OFFSET))(BC540AF61DCC47B7, A4976DFCF4542F84);
		}
	};
}

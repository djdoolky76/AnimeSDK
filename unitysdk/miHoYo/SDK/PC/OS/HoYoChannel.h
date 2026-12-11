#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PC/OS/HoYoChannelShowTextEntryInputScope.h"
#include "unitysdk/MiHoYo/SDK/KibanaLogLevel.h"
#include "unitysdk/MiHoYo/SDK/SubChannelType.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONObject; }
namespace MiHoYo::SDK::PC::OS { class DiscordPresenceExtension; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelAuthStatusResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelAuthTokenResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelFriendListResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelInitResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelInviteReceivedResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelInviteResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelLoadedResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelLoginParams; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelLoginResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelLogoutResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelPresenceParams; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelPresenceResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelPrivilegeResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelQueryResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelSocialUpdateResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelUnloadedResult; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_AUTHCALLBACK_OFFSET UNITYSDK_OFFSET(0x140D3360)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKCHANNEL_OFFSET UNITYSDK_OFFSET(0x140D2540)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKMULTIPLAYERPRIVILEGE_OFFSET UNITYSDK_OFFSET(0x140D39B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKPERMISSION_OFFSET UNITYSDK_OFFSET(0x140D48E0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKPRIVILEGE_OFFSET UNITYSDK_OFFSET(0x140D72A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_CREATECONSOLERESULT_OFFSET UNITYSDK_OFFSET(0x140D5050)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DELETEACTIVITY_OFFSET UNITYSDK_OFFSET(0x140D3AF0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDAUTHTOKEN_OFFSET UNITYSDK_OFFSET(0x140D3740)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCLEARPRESENCE_OFFSET UNITYSDK_OFFSET(0x140D5A40)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCONNECT_1_OFFSET UNITYSDK_OFFSET(0x140D52C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCONNECT_OFFSET UNITYSDK_OFFSET(0x140D5280)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDDISCONNECT_OFFSET UNITYSDK_OFFSET(0x140D5D00)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDGETFRIENDLIST_OFFSET UNITYSDK_OFFSET(0x140D71A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDINIT_OFFSET UNITYSDK_OFFSET(0x140D8F20)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDSENDINVITE_OFFSET UNITYSDK_OFFSET(0x140D35D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDSETPRESENCE_OFFSET UNITYSDK_OFFSET(0x140D2C70)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREAUTHSTATUSCHANGEDREGISTERED_OFFSET UNITYSDK_OFFSET(0x140D5AC0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREINVITERECEIVEDREGISTERED_OFFSET UNITYSDK_OFFSET(0x140D3FA0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSURELOADEDREGISTERED_OFFSET UNITYSDK_OFFSET(0x140D3C60)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSURESOCIALUPDATEREGISTERED_OFFSET UNITYSDK_OFFSET(0x140D30D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREUNLOADEDREGISTERED_OFFSET UNITYSDK_OFFSET(0x140D8600)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACCOUNTCOUNTRY_OFFSET UNITYSDK_OFFSET(0x140D8F10)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACHIEVEMENTS_OFFSET UNITYSDK_OFFSET(0x140D68C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACTIVITIES_OFFSET UNITYSDK_OFFSET(0x140D9890)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETBLOCKLIST_OFFSET UNITYSDK_OFFSET(0x140D2680)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETCHANNELSTRING_OFFSET UNITYSDK_OFFSET(0x140D62D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETFRIENDLIST_OFFSET UNITYSDK_OFFSET(0x140D9C30)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETLEADERBOARD_OFFSET UNITYSDK_OFFSET(0x140D5F20)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETSANDBOXID_OFFSET UNITYSDK_OFFSET(0x140DA880)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETSTATISTICS_OFFSET UNITYSDK_OFFSET(0x140D8070)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERID_OFFSET UNITYSDK_OFFSET(0x140D6320)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERNAME_OFFSET UNITYSDK_OFFSET(0x140D3AE0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERPROFILE_OFFSET UNITYSDK_OFFSET(0x140D9D70)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x140A9370)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_GET_ISDISCORDAVAILABLE_OFFSET UNITYSDK_OFFSET(0x140D85D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_HASJOINSESSION_OFFSET UNITYSDK_OFFSET(0x140D6F90)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_INVOKEDISCORDCONNECT_OFFSET UNITYSDK_OFFSET(0x140D5E00)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_INVOKEDISCORDPRESENCE_OFFSET UNITYSDK_OFFSET(0x140D2D00)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ISHANDHELD_OFFSET UNITYSDK_OFFSET(0x140D9C20)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ISINITERROR_OFFSET UNITYSDK_OFFSET(0x140D76B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_LOGIN_OFFSET UNITYSDK_OFFSET(0x140D5030)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_LOGREPORT_OFFSET UNITYSDK_OFFSET(0x140D86D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0x140D4730)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONAUTHSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x140D8CC0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONDISCORDAUTHSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x140D34B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONHOYOCHANNELLOAD_OFFSET UNITYSDK_OFFSET(0x140D2DF0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONHOYOCHANNELUNLOAD_OFFSET UNITYSDK_OFFSET(0x140D4740)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONINVITERECEIVED_OFFSET UNITYSDK_OFFSET(0x140D6A20)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONRESOLVEPRIVILEGERESULT_OFFSET UNITYSDK_OFFSET(0x140D2F90)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONSOCIALUPDATE_OFFSET UNITYSDK_OFFSET(0x140D7450)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_QUERY_OFFSET UNITYSDK_OFFSET(0x140D6330)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERBLOCKUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x140D7060)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERFRIENDUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x140D8520)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERINVITERECEIVEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x140D7100)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERSOCIALUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x140D9030)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_RESET_OFFSET UNITYSDK_OFFSET(0x140D85C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_RESOLVEPRIVILEGE_OFFSET UNITYSDK_OFFSET(0x140D2380)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SENDSESSIONINVITEINTERNAL_OFFSET UNITYSDK_OFFSET(0x140D1E00)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SENDSESSIONINVITE_OFFSET UNITYSDK_OFFSET(0x140D3840)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SETACTIVITYINTERNAL_OFFSET UNITYSDK_OFFSET(0x140D1680)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SETACTIVITY_OFFSET UNITYSDK_OFFSET(0x140D5B90)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWERRORDIALOG_OFFSET UNITYSDK_OFFSET(0x140D5390)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWMESSAGEDIALOG_OFFSET UNITYSDK_OFFSET(0x140D9130)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWPROFILECARD_OFFSET UNITYSDK_OFFSET(0x140D58F0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWSESSIONINVITEINTERNAL_OFFSET UNITYSDK_OFFSET(0x140D3E80)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWSESSIONINVITE_OFFSET UNITYSDK_OFFSET(0x140D3D30)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWVIRTUALKEYBOARD_1_OFFSET UNITYSDK_OFFSET(0x140D6750)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWVIRTUALKEYBOARD_OFFSET UNITYSDK_OFFSET(0x140D40B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_TRYCREATESTOREFRONTCHANNEL_OFFSET UNITYSDK_OFFSET(0x140D27C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_TRYRELEASESOCIALUPDATESUBSCRIPTION_OFFSET UNITYSDK_OFFSET(0x140D51E0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERBLOCKUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x140D5EF0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERFRIENDUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x140D51B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERINVITERECEIVEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x140DA7D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATEACHIEVEMENT_OFFSET UNITYSDK_OFFSET(0x140D63A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATERECENTPLAYERS_OFFSET UNITYSDK_OFFSET(0x140D9EC0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATESTATISTICS_OFFSET UNITYSDK_OFFSET(0x140D4230)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x140D8CB0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNEL__CTOR_OFFSET UNITYSDK_OFFSET(0x140D30C0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannel_TypeDefinitionIndex = 45515;

	class HoYoChannel : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::String*>** StaticGet__inviteReceivedCallback()
		{
			return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HoYoChannel_TypeDefinitionIndex)->GetStaticField(0x23C30, 2);
		}
		static ::System::Action_1<::System::String*>** StaticGet__blockUpdateCallback()
		{
			return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HoYoChannel_TypeDefinitionIndex)->GetStaticField(0x23C38, 2);
		}
		static ::System::Action_1<::System::String*>** StaticGet__friendUpdateCallback()
		{
			return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HoYoChannel_TypeDefinitionIndex)->GetStaticField(0x23C40, 2);
		}
		static ::System::Action_3<::System::Int32, ::System::String*, ::System::Int32>** StaticGet__onResolvePrivilege()
		{
			return (::System::Action_3<::System::Int32, ::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HoYoChannel_TypeDefinitionIndex)->GetStaticField(0x23C48, 2);
		}
		static ::MiHoYo::SDK::PC::OS::HoYoChannel** StaticGet__instance()
		{
			return (::MiHoYo::SDK::PC::OS::HoYoChannel**)Il2CppClass::FromTypeDefinitionIndex(HoYoChannel_TypeDefinitionIndex)->GetStaticField(0x23C50, 2);
		}
		static ::System::Boolean* StaticGet__isInviteReceivedRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HoYoChannel_TypeDefinitionIndex)->GetStaticField(0x9F68, 1);
		}
		static ::System::Boolean* StaticGet__isUnloadedRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HoYoChannel_TypeDefinitionIndex)->GetStaticField(0x9F69, 1);
		}
		static ::System::Boolean* StaticGet__hasJoinSession()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HoYoChannel_TypeDefinitionIndex)->GetStaticField(0x9F6A, 1);
		}
		static ::System::Boolean* StaticGet__isAuthStatusChangedRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HoYoChannel_TypeDefinitionIndex)->GetStaticField(0x9F6B, 1);
		}
		static ::System::Boolean* StaticGet__discordAvailable()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HoYoChannel_TypeDefinitionIndex)->GetStaticField(0x9F6C, 1);
		}
		static ::System::Boolean* StaticGet__isSocialUpdateRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HoYoChannel_TypeDefinitionIndex)->GetStaticField(0x9F6D, 1);
		}
		static ::System::Boolean* StaticGet__isLoadedRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HoYoChannel_TypeDefinitionIndex)->GetStaticField(0x9F6E, 1);
		}
		static ::System::Int32* StaticGet__thirdErrorCode()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HoYoChannel_TypeDefinitionIndex)->GetStaticField(0x9F70, 1);
		}
		// static const ::System::Int32 MULTIPLAYER_PRIVILEGE = 0xFE; // 0x0
		// static const ::System::String* SocialRelationshipsChangedEvent; // 0x0
		// static const ::System::String* DISCORD_AUX; // 0x0
		// static const ::System::String* MODULE_NAME; // 0x0
		// static const ::System::Int32 RESULT_TIMEOUT = -0x80000000; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL__CCTOR_OFFSET))();
		}

		static ::System::Void SetActivityInternal(::System::String* A75578962033A1D2, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SETACTIVITYINTERNAL_OFFSET))(A75578962033A1D2, B3D271288425E9AB);
		}

		static ::System::Void SendSessionInviteInternal(::System::String* A75578962033A1D2, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SENDSESSIONINVITEINTERNAL_OFFSET))(A75578962033A1D2, B3D271288425E9AB);
		}

		static ::System::Void ResolvePrivilege(::System::String* E9CF9DC4A8B4760D, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_RESOLVEPRIVILEGE_OFFSET))(E9CF9DC4A8B4760D, B3D271288425E9AB);
		}

		static ::System::Void GetBlockList(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETBLOCKLIST_OFFSET))(B3D271288425E9AB);
		}

		static ::MiHoYo::SDK::PC::OS::HoYoChannel* TryCreateStorefrontChannel()
		{
			return ((::MiHoYo::SDK::PC::OS::HoYoChannel*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_TRYCREATESTOREFRONTCHANNEL_OFFSET))();
		}

		static ::System::Void DiscordSetPresence(::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* A4741FD1A0D1F3E7, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDSETPRESENCE_OFFSET))(A4741FD1A0D1F3E7, B3D271288425E9AB);
		}

		static ::System::Void OnHoYoChannelLoad(::MiHoYo::SDK::PC::OS::HoYoChannelLoadedResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::PC::OS::HoYoChannelLoadedResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONHOYOCHANNELLOAD_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::Void OnResolvePrivilegeResult(::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::PC::OS::HoYoChannelPrivilegeResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONRESOLVEPRIVILEGERESULT_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::Void EnsureSocialUpdateRegistered()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSURESOCIALUPDATEREGISTERED_OFFSET))();
		}

		static ::System::Void AuthCallback(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_AUTHCALLBACK_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::Void DiscordSendInvite(::System::String* F6AB1CFBB79CCC13, ::System::String* E4F2DCCA5EBA2BCF, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelInviteResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelInviteResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDSENDINVITE_OFFSET))(F6AB1CFBB79CCC13, E4F2DCCA5EBA2BCF, B3D271288425E9AB);
		}

		static ::System::Void DiscordAuthToken(::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelAuthTokenResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelAuthTokenResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDAUTHTOKEN_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void SendSessionInvite(::System::String* A75578962033A1D2, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SENDSESSIONINVITE_OFFSET))(A75578962033A1D2, B3D271288425E9AB);
		}

		::System::String* GetUserName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERNAME_OFFSET))(this);
		}

		static ::System::Void DeleteActivity(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DELETEACTIVITY_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void InvokeDiscordPresence(::MiHoYo::SDK::PC::OS::HoYoChannelPresenceParams* BDB1B0C2BB1F3569, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::PC::OS::HoYoChannelPresenceParams*, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_INVOKEDISCORDPRESENCE_OFFSET))(BDB1B0C2BB1F3569, B3D271288425E9AB);
		}

		static ::System::Void EnsureLoadedRegistered()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSURELOADEDREGISTERED_OFFSET))();
		}

		static ::System::Void ShowSessionInvite(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWSESSIONINVITE_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void EnsureInviteReceivedRegistered()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREINVITERECEIVEDREGISTERED_OFFSET))();
		}

		static ::System::Void ShowVirtualKeyboard(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::String* FC0035E93CA39D72, ::System::String* BE1ED5776B06FE5C, ::System::String* B4A7C8BA7EECA1DB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWVIRTUALKEYBOARD_OFFSET))(B3D271288425E9AB, FC0035E93CA39D72, BE1ED5776B06FE5C, B4A7C8BA7EECA1DB);
		}

		static ::System::Void UpdateStatistics(::System::String* A75578962033A1D2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATESTATISTICS_OFFSET))(A75578962033A1D2);
		}

		::System::Void OnApplicationQuit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONAPPLICATIONQUIT_OFFSET))(this);
		}

		static ::System::Void OnHoYoChannelUnload(::MiHoYo::SDK::PC::OS::HoYoChannelUnloadedResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::PC::OS::HoYoChannelUnloadedResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONHOYOCHANNELUNLOAD_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::Void CheckPermission(::System::String* A75578962033A1D2, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKPERMISSION_OFFSET))(A75578962033A1D2, B3D271288425E9AB);
		}

		::System::Void Login(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Boolean F7CC7B58E0AD8A9D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_LOGIN_OFFSET))(this, B3D271288425E9AB, F7CC7B58E0AD8A9D);
		}

		static ::MiHoYo::SDK::JSONObject* CreateConsoleResult(::System::Int32 B3083F61F455D256, ::System::String* F07B6055D5A1CF3E, ::System::Int32 B540D9EE04A37D37)
		{
			return ((::MiHoYo::SDK::JSONObject*(*)(::System::Int32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_CREATECONSOLERESULT_OFFSET))(B3083F61F455D256, F07B6055D5A1CF3E, B540D9EE04A37D37);
		}

		static ::System::Void UnregisterFriendUpdateCallback()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERFRIENDUPDATECALLBACK_OFFSET))();
		}

		static ::System::Void DiscordConnect(::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCONNECT_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void TryReleaseSocialUpdateSubscription()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_TRYRELEASESOCIALUPDATESUBSCRIPTION_OFFSET))();
		}

		static ::System::Void ShowErrorDialog(::System::String* A75578962033A1D2, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWERRORDIALOG_OFFSET))(A75578962033A1D2, B3D271288425E9AB);
		}

		static ::MiHoYo::SDK::PC::OS::HoYoChannel* get_Instance()
		{
			return ((::MiHoYo::SDK::PC::OS::HoYoChannel*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GET_INSTANCE_OFFSET))();
		}

		static ::System::Void ShowProfileCard(::System::String* F6D29C1307CB2E00, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWPROFILECARD_OFFSET))(F6D29C1307CB2E00, B3D271288425E9AB);
		}

		static ::System::Void DiscordClearPresence(::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCLEARPRESENCE_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void EnsureAuthStatusChangedRegistered()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREAUTHSTATUSCHANGEDREGISTERED_OFFSET))();
		}

		static ::System::Void SetActivity(::System::String* A75578962033A1D2, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SETACTIVITY_OFFSET))(A75578962033A1D2, B3D271288425E9AB);
		}

		static ::System::Void DiscordDisconnect(::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelLogoutResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelLogoutResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDDISCONNECT_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void DiscordConnect_1(::System::String* B147425216D93239, ::System::String* F64A39F66BAC457F, ::System::Int32 B9A36353DE266506, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Int32, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDCONNECT_1_OFFSET))(B147425216D93239, F64A39F66BAC457F, B9A36353DE266506, B3D271288425E9AB);
		}

		static ::System::Void UnregisterBlockUpdateCallback()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERBLOCKUPDATECALLBACK_OFFSET))();
		}

		static ::System::Void GetLeaderboard(::System::String* A75578962033A1D2, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETLEADERBOARD_OFFSET))(A75578962033A1D2, B3D271288425E9AB);
		}

		static ::System::String* GetChannelString(::MiHoYo::SDK::SubChannelType F001312809ED3B48)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::SubChannelType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETCHANNELSTRING_OFFSET))(F001312809ED3B48);
		}

		::System::String* GetUserId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERID_OFFSET))(this);
		}

		::MiHoYo::SDK::PC::OS::HoYoChannelQueryResult* Query(::System::String* A4976DFCF4542F84)
		{
			return ((::MiHoYo::SDK::PC::OS::HoYoChannelQueryResult*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_QUERY_OFFSET))(this, A4976DFCF4542F84);
		}

		static ::System::Void UpdateAchievement(::System::String* A75578962033A1D2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATEACHIEVEMENT_OFFSET))(A75578962033A1D2);
		}

		static ::System::Void ShowVirtualKeyboard_1(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::String* FC0035E93CA39D72, ::System::String* BE1ED5776B06FE5C, ::System::String* B4A7C8BA7EECA1DB, ::System::Int32 E7DA55FF3C003F8B, ::MiHoYo::SDK::PC::OS::HoYoChannelShowTextEntryInputScope FD659D32BFBF0722)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::MiHoYo::SDK::PC::OS::HoYoChannelShowTextEntryInputScope))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWVIRTUALKEYBOARD_1_OFFSET))(B3D271288425E9AB, FC0035E93CA39D72, BE1ED5776B06FE5C, B4A7C8BA7EECA1DB, E7DA55FF3C003F8B, FD659D32BFBF0722);
		}

		static ::System::Void GetAchievements(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACHIEVEMENTS_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void OnInviteReceived(::MiHoYo::SDK::PC::OS::HoYoChannelInviteReceivedResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::PC::OS::HoYoChannelInviteReceivedResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONINVITERECEIVED_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::String* HasJoinSession()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_HASJOINSESSION_OFFSET))();
		}

		static ::System::Void RegisterBlockUpdateCallback(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERBLOCKUPDATECALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void RegisterInviteReceivedCallback(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERINVITERECEIVEDCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void DiscordGetFriendList(::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelFriendListResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelFriendListResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDGETFRIENDLIST_OFFSET))(B3D271288425E9AB);
		}

		static ::System::String* CheckPrivilege(::System::String* E9CF9DC4A8B4760D)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKPRIVILEGE_OFFSET))(E9CF9DC4A8B4760D);
		}

		static ::System::Void ShowSessionInviteInternal(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWSESSIONINVITEINTERNAL_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void OnSocialUpdate(::MiHoYo::SDK::PC::OS::HoYoChannelSocialUpdateResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::PC::OS::HoYoChannelSocialUpdateResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONSOCIALUPDATE_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::Boolean IsInitError(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ISINITERROR_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void GetStatistics(::System::String* A75578962033A1D2, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETSTATISTICS_OFFSET))(A75578962033A1D2, B3D271288425E9AB);
		}

		static ::System::Void RegisterFriendUpdateCallback(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERFRIENDUPDATECALLBACK_OFFSET))(B3D271288425E9AB);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_RESET_OFFSET))(this);
		}

		static ::System::Boolean CheckChannel(::MiHoYo::SDK::SubChannelType F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::MiHoYo::SDK::SubChannelType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKCHANNEL_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean get_IsDiscordAvailable()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GET_ISDISCORDAVAILABLE_OFFSET))();
		}

		static ::System::Void EnsureUnloadedRegistered()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ENSUREUNLOADEDREGISTERED_OFFSET))();
		}

		::System::Void LogReport(::MiHoYo::SDK::KibanaLogLevel B87F71C1D8C0A03E, ::System::String* A4976DFCF4542F84, ::System::String* F07B6055D5A1CF3E, ::System::Int32 A315CCB7B9A70099)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::KibanaLogLevel, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_LOGREPORT_OFFSET))(this, B87F71C1D8C0A03E, A4976DFCF4542F84, F07B6055D5A1CF3E, A315CCB7B9A70099);
		}

		::System::Void OnAuthStatusChanged(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONAUTHSTATUSCHANGED_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::String* GetAccountCountry()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACCOUNTCOUNTRY_OFFSET))(this);
		}

		static ::System::Boolean CheckMultiplayerPrivilege()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_CHECKMULTIPLAYERPRIVILEGE_OFFSET))();
		}

		static ::System::Void OnDiscordAuthStatusChanged(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ONDISCORDAUTHSTATUSCHANGED_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::MiHoYo::SDK::PC::OS::HoYoChannelInitResult* DiscordInit(::System::String* A65AA6E78ADA9C5C)
		{
			return ((::MiHoYo::SDK::PC::OS::HoYoChannelInitResult*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_DISCORDINIT_OFFSET))(A65AA6E78ADA9C5C);
		}

		static ::System::Void RegisterSocialUpdateCallback(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_REGISTERSOCIALUPDATECALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void InvokeDiscordConnect(::MiHoYo::SDK::PC::OS::HoYoChannelLoginParams* BDB1B0C2BB1F3569, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::PC::OS::HoYoChannelLoginParams*, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_INVOKEDISCORDCONNECT_OFFSET))(BDB1B0C2BB1F3569, B3D271288425E9AB);
		}

		static ::System::Void ShowMessageDialog(::System::String* A75578962033A1D2, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_SHOWMESSAGEDIALOG_OFFSET))(A75578962033A1D2, B3D271288425E9AB);
		}

		static ::System::Void GetActivities(::System::String* A75578962033A1D2, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETACTIVITIES_OFFSET))(A75578962033A1D2, B3D271288425E9AB);
		}

		::System::Boolean IsHandheld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_ISHANDHELD_OFFSET))(this);
		}

		static ::System::Void GetFriendList(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETFRIENDLIST_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void GetUserProfile(::System::String* F6D29C1307CB2E00, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETUSERPROFILE_OFFSET))(F6D29C1307CB2E00, B3D271288425E9AB);
		}

		static ::System::Void UpdateRecentPlayers(::System::String* A75578962033A1D2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_UPDATERECENTPLAYERS_OFFSET))(A75578962033A1D2);
		}

		static ::System::Void UnregisterInviteReceivedCallback()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_UNREGISTERINVITERECEIVEDCALLBACK_OFFSET))();
		}

		::System::String* GetSandboxId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNEL_GETSANDBOXID_OFFSET))(this);
		}
	};
}

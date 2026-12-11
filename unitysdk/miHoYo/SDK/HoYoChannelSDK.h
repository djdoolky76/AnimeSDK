#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/HoYoChannelSDK_LogLevel.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class HoYoChannelSDK_CallBack; }
namespace MiHoYo::SDK { class HoYoChannelSDK_LogHandler; }
namespace System { class String; }

#define MIHOYO_SDK_HOYOCHANNELSDK_ACHIEVEMENTS_OFFSET UNITYSDK_OFFSET(0x83C0FA0)
#define MIHOYO_SDK_HOYOCHANNELSDK_ACTIVITY_OFFSET UNITYSDK_OFFSET(0x83C02A0)
#define MIHOYO_SDK_HOYOCHANNELSDK_AUTHTOKEN_OFFSET UNITYSDK_OFFSET(0x83C0020)
#define MIHOYO_SDK_HOYOCHANNELSDK_BLOCKLIST_OFFSET UNITYSDK_OFFSET(0x83C0160)
#define MIHOYO_SDK_HOYOCHANNELSDK_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0x83C0B80)
#define MIHOYO_SDK_HOYOCHANNELSDK_CHECKOUT_OFFSET UNITYSDK_OFFSET(0x83BFE50)
#define MIHOYO_SDK_HOYOCHANNELSDK_CHECKPERMISSION_OFFSET UNITYSDK_OFFSET(0x83C0590)
#define MIHOYO_SDK_HOYOCHANNELSDK_CHECKPRIVILEGE_OFFSET UNITYSDK_OFFSET(0x83C0D50)
#define MIHOYO_SDK_HOYOCHANNELSDK_CONSUME_OFFSET UNITYSDK_OFFSET(0x83C0A70)
#define MIHOYO_SDK_HOYOCHANNELSDK_FRIENDLIST_OFFSET UNITYSDK_OFFSET(0x83C0200)
#define MIHOYO_SDK_HOYOCHANNELSDK_INIT_OFFSET UNITYSDK_OFFSET(0x83C09D0)
#define MIHOYO_SDK_HOYOCHANNELSDK_INVITE_OFFSET UNITYSDK_OFFSET(0x83C1040)
#define MIHOYO_SDK_HOYOCHANNELSDK_LEADERBOARD_OFFSET UNITYSDK_OFFSET(0x83C06B0)
#define MIHOYO_SDK_HOYOCHANNELSDK_LOAD_OFFSET UNITYSDK_OFFSET(0x83C0B10)
#define MIHOYO_SDK_HOYOCHANNELSDK_LOGIN_OFFSET UNITYSDK_OFFSET(0x83BFEF0)
#define MIHOYO_SDK_HOYOCHANNELSDK_LOGOUT_OFFSET UNITYSDK_OFFSET(0x83C0C20)
#define MIHOYO_SDK_HOYOCHANNELSDK_PRESENCE_OFFSET UNITYSDK_OFFSET(0x83C04F0)
#define MIHOYO_SDK_HOYOCHANNELSDK_PRINT_OFFSET UNITYSDK_OFFSET(0x83C0CC0)
#define MIHOYO_SDK_HOYOCHANNELSDK_PRODUCTS_OFFSET UNITYSDK_OFFSET(0x83C00C0)
#define MIHOYO_SDK_HOYOCHANNELSDK_QUERY_OFFSET UNITYSDK_OFFSET(0x83C0450)
#define MIHOYO_SDK_HOYOCHANNELSDK_RECENTPLAYERS_OFFSET UNITYSDK_OFFSET(0x83C0340)
#define MIHOYO_SDK_HOYOCHANNELSDK_REGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0x83C0630)
#define MIHOYO_SDK_HOYOCHANNELSDK_RESOLVEPRIVILEGE_OFFSET UNITYSDK_OFFSET(0x83C0E90)
#define MIHOYO_SDK_HOYOCHANNELSDK_SETLOGHANDLER_OFFSET UNITYSDK_OFFSET(0x83BFF90)
#define MIHOYO_SDK_HOYOCHANNELSDK_SHOWERRORDIALOG_OFFSET UNITYSDK_OFFSET(0x83C0DF0)
#define MIHOYO_SDK_HOYOCHANNELSDK_SHOWMESSAGEDIALOG_OFFSET UNITYSDK_OFFSET(0x83C0890)
#define MIHOYO_SDK_HOYOCHANNELSDK_SHOWPROFILECARD_OFFSET UNITYSDK_OFFSET(0x83C0750)
#define MIHOYO_SDK_HOYOCHANNELSDK_SHOWTEXTENTRY_OFFSET UNITYSDK_OFFSET(0x83C0930)
#define MIHOYO_SDK_HOYOCHANNELSDK_STATISTICS_OFFSET UNITYSDK_OFFSET(0x83C10E0)
#define MIHOYO_SDK_HOYOCHANNELSDK_TICK_OFFSET UNITYSDK_OFFSET(0x83C0F30)
#define MIHOYO_SDK_HOYOCHANNELSDK_UNLOAD_OFFSET UNITYSDK_OFFSET(0x83C1180)
#define MIHOYO_SDK_HOYOCHANNELSDK_UNREGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0x83C03E0)
#define MIHOYO_SDK_HOYOCHANNELSDK_USERPROFILE_OFFSET UNITYSDK_OFFSET(0x83C07F0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int HoYoChannelSDK_TypeDefinitionIndex = 46026;

	class HoYoChannelSDK : public ::System::Object
	{
	public:
		// static const ::System::String* DllName; // 0x0

		static ::System::Void Checkout(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_CHECKOUT_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void Login(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_LOGIN_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void SetLogHandler(::MiHoYo::SDK::HoYoChannelSDK_LogHandler* FB24A3D5CE80D662, ::MiHoYo::SDK::HoYoChannelSDK_LogLevel FB7639D9D204D56D)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::HoYoChannelSDK_LogHandler*, ::MiHoYo::SDK::HoYoChannelSDK_LogLevel))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_SETLOGHANDLER_OFFSET))(FB24A3D5CE80D662, FB7639D9D204D56D);
		}

		static ::System::Void AuthToken(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_AUTHTOKEN_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void Products(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_PRODUCTS_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void BlockList(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_BLOCKLIST_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void FriendList(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_FRIENDLIST_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void Activity(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_ACTIVITY_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void RecentPlayers(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_RECENTPLAYERS_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void UnregisterCallback(::System::Int32 A09DD6D4D357303E)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_UNREGISTERCALLBACK_OFFSET))(A09DD6D4D357303E);
		}

		static ::System::Void Query(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_QUERY_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void Presence(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_PRESENCE_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void CheckPermission(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_CHECKPERMISSION_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void RegisterCallback(::System::Int32 A09DD6D4D357303E, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Int32, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_REGISTERCALLBACK_OFFSET))(A09DD6D4D357303E, B3D271288425E9AB);
		}

		static ::System::Void Leaderboard(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_LEADERBOARD_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void ShowProfileCard(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_SHOWPROFILECARD_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void UserProfile(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_USERPROFILE_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void ShowMessageDialog(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_SHOWMESSAGEDIALOG_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void ShowTextEntry(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_SHOWTEXTENTRY_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void Init(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_INIT_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void Consume(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_CONSUME_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void Load()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_LOAD_OFFSET))();
		}

		static ::System::Void CheckEntitlements(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_CHECKENTITLEMENTS_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void Logout(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_LOGOUT_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void Print(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_PRINT_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Void CheckPrivilege(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_CHECKPRIVILEGE_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void ShowErrorDialog(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_SHOWERRORDIALOG_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void ResolvePrivilege(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_RESOLVEPRIVILEGE_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void Tick()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_TICK_OFFSET))();
		}

		static ::System::Void Achievements(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_ACHIEVEMENTS_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void Invite(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_INVITE_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void Statistics(::System::String* A01A9AF5B3839912, ::MiHoYo::SDK::HoYoChannelSDK_CallBack* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::HoYoChannelSDK_CallBack*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_STATISTICS_OFFSET))(A01A9AF5B3839912, B3D271288425E9AB);
		}

		static ::System::Void Unload()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOCHANNELSDK_UNLOAD_OFFSET))();
		}
	};
}

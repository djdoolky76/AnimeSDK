#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AddFriendRsp; }
namespace Proto { class AppearanceAttribLoadRsp; }
namespace Proto { class ChannelChatRsp; }
namespace Proto { class EnterMapRsp; }
namespace Proto { class MessageBoardNoteRsp; }
namespace Proto { class PlayRenameNickRsp; }
namespace Proto { class SetGenderPreferenceRsp; }
namespace Proto { class UpdateAiNpcPrivacySettingsRsp; }
namespace Proto { class UpdateAllowAddFriendRsp; }
namespace Proto { class UpdateAvatarDataRsp; }
namespace Proto { class UpdateChatPermissionRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA5D16E0)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA5D1720)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ADDFRIENDREQ_B__238_0_OFFSET UNITYSDK_OFFSET(0xA5D1BB0)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_CHANNELCHATREQ_B__144_0_OFFSET UNITYSDK_OFFSET(0xA5D1890)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_CHANNELCHATREQ_B__144_1_OFFSET UNITYSDK_OFFSET(0xA5D1990)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ENTERMAPGOTOHOUSESCENEREQ_B__38_0_OFFSET UNITYSDK_OFFSET(0xA5D17A0)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ENTERMAPGOTOMAINISLANDREQ_B__35_0_OFFSET UNITYSDK_OFFSET(0xA5D1740)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ENTERMAPGOTOMETROPOLISREQ_B__36_0_OFFSET UNITYSDK_OFFSET(0xA5D1760)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ENTERMAPGOTOSCENEABORTREQ_B__41_0_OFFSET UNITYSDK_OFFSET(0xA5D1800)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ENTERMAPGOTOSCENEBYGMREQ_B__40_0_OFFSET UNITYSDK_OFFSET(0xA5D17E0)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ENTERMAPGOTOSCENEBYPERFORMREQ_B__39_0_OFFSET UNITYSDK_OFFSET(0xA5D17C0)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ENTERMAPGOTOSEASONSCENEREQ_B__37_0_OFFSET UNITYSDK_OFFSET(0xA5D1780)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_LOADAPPEARANCEREQNEW_B__69_0_OFFSET UNITYSDK_OFFSET(0xA5D1830)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_LOADAPPEARANCEREQNEW_B__70_0_OFFSET UNITYSDK_OFFSET(0xA5D1850)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_MESSAGEBOARDNOTEREQ_B__185_0_OFFSET UNITYSDK_OFFSET(0xA5D1AB0)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_PLAYRENAMENICKREQ_B__34_0_OFFSET UNITYSDK_OFFSET(0xA5D1730)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_SETGENDERPREFERENCEREQ_B__124_0_OFFSET UNITYSDK_OFFSET(0xA5D1870)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_UPDATEAINPCPRIVACYSETTINGSREQ_B__259_0_OFFSET UNITYSDK_OFFSET(0xA5D1DC0)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_UPDATEALLOWADDFRIENDREQ_B__260_0_OFFSET UNITYSDK_OFFSET(0xA5D1DE0)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_UPDATEAVATARDATAREQ_B__57_0_OFFSET UNITYSDK_OFFSET(0xA5D1820)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_UPDATECHATPERMISSIONREQ_B__146_0_OFFSET UNITYSDK_OFFSET(0xA5D1A90)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandleExtension___c_TypeDefinitionIndex = 2700;

	class NetHandleExtension___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::EnterMapRsp*>** StaticGet___9__36_0()
		{
			return (::System::Action_1<::Proto::EnterMapRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA598, 2);
		}
		static ::System::Action_1<::Proto::ChannelChatRsp*>** StaticGet___9__144_0()
		{
			return (::System::Action_1<::Proto::ChannelChatRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA5A0, 2);
		}
		static ::System::Action_1<::Proto::EnterMapRsp*>** StaticGet___9__40_0()
		{
			return (::System::Action_1<::Proto::EnterMapRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA5A8, 2);
		}
		static ::System::Action_1<::Proto::UpdateAllowAddFriendRsp*>** StaticGet___9__260_0()
		{
			return (::System::Action_1<::Proto::UpdateAllowAddFriendRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA5B0, 2);
		}
		static ::System::Action_1<::Proto::EnterMapRsp*>** StaticGet___9__35_0()
		{
			return (::System::Action_1<::Proto::EnterMapRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA5B8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA5C0, 2);
		}
		static ::System::Action_1<::Proto::AppearanceAttribLoadRsp*>** StaticGet___9__70_0()
		{
			return (::System::Action_1<::Proto::AppearanceAttribLoadRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA5C8, 2);
		}
		static ::System::Action_1<::Proto::EnterMapRsp*>** StaticGet___9__39_0()
		{
			return (::System::Action_1<::Proto::EnterMapRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA5D0, 2);
		}
		static ::System::Action_1<::Proto::SetGenderPreferenceRsp*>** StaticGet___9__124_0()
		{
			return (::System::Action_1<::Proto::SetGenderPreferenceRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA5D8, 2);
		}
		static ::System::Action_1<::Proto::AppearanceAttribLoadRsp*>** StaticGet___9__69_0()
		{
			return (::System::Action_1<::Proto::AppearanceAttribLoadRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA5E0, 2);
		}
		static ::System::Action_1<::Proto::EnterMapRsp*>** StaticGet___9__37_0()
		{
			return (::System::Action_1<::Proto::EnterMapRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA5E8, 2);
		}
		static ::System::Action_1<::Proto::EnterMapRsp*>** StaticGet___9__38_0()
		{
			return (::System::Action_1<::Proto::EnterMapRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA5F0, 2);
		}
		static ::System::Action_1<::Proto::MessageBoardNoteRsp*>** StaticGet___9__185_0()
		{
			return (::System::Action_1<::Proto::MessageBoardNoteRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA5F8, 2);
		}
		static ::System::Action_1<::Proto::PlayRenameNickRsp*>** StaticGet___9__34_0()
		{
			return (::System::Action_1<::Proto::PlayRenameNickRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA600, 2);
		}
		static ::System::Action_1<::Proto::ChannelChatRsp*>** StaticGet___9__144_1()
		{
			return (::System::Action_1<::Proto::ChannelChatRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA608, 2);
		}
		static ::System::Action_1<::Proto::UpdateChatPermissionRsp*>** StaticGet___9__146_0()
		{
			return (::System::Action_1<::Proto::UpdateChatPermissionRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA610, 2);
		}
		static ::System::Action_1<::Proto::EnterMapRsp*>** StaticGet___9__41_0()
		{
			return (::System::Action_1<::Proto::EnterMapRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA618, 2);
		}
		static ::System::Action_1<::Proto::AddFriendRsp*>** StaticGet___9__238_0()
		{
			return (::System::Action_1<::Proto::AddFriendRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA620, 2);
		}
		static ::System::Action_1<::Proto::UpdateAiNpcPrivacySettingsRsp*>** StaticGet___9__259_0()
		{
			return (::System::Action_1<::Proto::UpdateAiNpcPrivacySettingsRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA628, 2);
		}
		static ::System::Action_1<::Proto::UpdateAvatarDataRsp*>** StaticGet___9__57_0()
		{
			return (::System::Action_1<::Proto::UpdateAvatarDataRsp*>**)Il2CppClass::FromTypeDefinitionIndex(NetHandleExtension___c_TypeDefinitionIndex)->GetStaticField(0xA630, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__CTOR_OFFSET))(this);
		}

		::System::Void _Request_PlayRenameNickReq_b__34_0(::Proto::PlayRenameNickRsp* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayRenameNickRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_PLAYRENAMENICKREQ_B__34_0_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void _Request_EnterMapGotoMainIslandReq_b__35_0(::Proto::EnterMapRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ENTERMAPGOTOMAINISLANDREQ_B__35_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_EnterMapGotoMetropolisReq_b__36_0(::Proto::EnterMapRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ENTERMAPGOTOMETROPOLISREQ_B__36_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_EnterMapGotoSeasonSceneReq_b__37_0(::Proto::EnterMapRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ENTERMAPGOTOSEASONSCENEREQ_B__37_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_EnterMapGotoHouseSceneReq_b__38_0(::Proto::EnterMapRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ENTERMAPGOTOHOUSESCENEREQ_B__38_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_EnterMapGotoSceneByPerformReq_b__39_0(::Proto::EnterMapRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ENTERMAPGOTOSCENEBYPERFORMREQ_B__39_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_EnterMapGotoSceneByGMReq_b__40_0(::Proto::EnterMapRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ENTERMAPGOTOSCENEBYGMREQ_B__40_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_EnterMapGotoSceneAbortReq_b__41_0(::Proto::EnterMapRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ENTERMAPGOTOSCENEABORTREQ_B__41_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_UpdateAvatarDataReq_b__57_0(::Proto::UpdateAvatarDataRsp* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAvatarDataRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_UPDATEAVATARDATAREQ_B__57_0_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void _Request_LoadAppearanceReqNew_b__69_0(::Proto::AppearanceAttribLoadRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribLoadRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_LOADAPPEARANCEREQNEW_B__69_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_LoadAppearanceReqNew_b__70_0(::Proto::AppearanceAttribLoadRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribLoadRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_LOADAPPEARANCEREQNEW_B__70_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_SetGenderPreferenceReq_b__124_0(::Proto::SetGenderPreferenceRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGenderPreferenceRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_SETGENDERPREFERENCEREQ_B__124_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_ChannelChatReq_b__144_0(::Proto::ChannelChatRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_CHANNELCHATREQ_B__144_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_ChannelChatReq_b__144_1(::Proto::ChannelChatRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_CHANNELCHATREQ_B__144_1_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_UpdateChatPermissionReq_b__146_0(::Proto::UpdateChatPermissionRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateChatPermissionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_UPDATECHATPERMISSIONREQ_B__146_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_MessageBoardNoteReq_b__185_0(::Proto::MessageBoardNoteRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_MESSAGEBOARDNOTEREQ_B__185_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_AddFriendReq_b__238_0(::Proto::AddFriendRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddFriendRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_ADDFRIENDREQ_B__238_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_UpdateAiNpcPrivacySettingsReq_b__259_0(::Proto::UpdateAiNpcPrivacySettingsRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAiNpcPrivacySettingsRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_UPDATEAINPCPRIVACYSETTINGSREQ_B__259_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _Request_UpdateAllowAddFriendReq_b__260_0(::Proto::UpdateAllowAddFriendRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAllowAddFriendRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__REQUEST_UPDATEALLOWADDFRIENDREQ_B__260_0_OFFSET))(this, B211F7802949BF11);
		}
	};
}

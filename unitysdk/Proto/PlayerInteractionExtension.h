#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerInteractionExtension_DetailOneofCase.h"
#include "unitysdk/Proto/PlayerInteractionType.h"
#include "unitysdk/Proto/PlayerShowoffTargetType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FinishPerformanceInteraction; }
namespace Proto { class NpcPhoneCall; }
namespace Proto { class NpcTakePhotoOfPlayer; }
namespace Proto { class PlayerActivityFriendReactionExtension; }
namespace Proto { class PlayerActivityFriendSendFlowerExtension; }
namespace Proto { class PlayerActivityFriendTakePhotoExtension; }
namespace Proto { class PlayerHandheldInteract; }
namespace Proto { class PlayerReactionExtension; }
namespace Proto { class PlayerSceneChat; }
namespace Proto { class PlayerSetRemoveTarget; }
namespace Proto { class PlayerSetRestoreTarget; }
namespace Proto { class PlayerShowoffItemToNpc; }
namespace Proto { class PlayerTakePhotoExtension; }
namespace Proto { class PlayerWalkCloseToTargets; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLAYERINTERACTIONEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69C4330)
#define PROTO_PLAYERINTERACTIONEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69C80F0)
#define PROTO_PLAYERINTERACTIONEXTENSION_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x69C8840)
#define PROTO_PLAYERINTERACTIONEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x69C67B0)
#define PROTO_PLAYERINTERACTIONEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x69C43B0)
#define PROTO_PLAYERINTERACTIONEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69C60B0)
#define PROTO_PLAYERINTERACTIONEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69C6120)
#define PROTO_PLAYERINTERACTIONEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x69C60A0)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69C7300)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x69C8800)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_FINISHPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x69C4C40)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_INTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x69C80E0)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_NPCPHONECALL_OFFSET UNITYSDK_OFFSET(0x69C4C90)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_NPCTAKEPHOTOOFPLAYER_OFFSET UNITYSDK_OFFSET(0x69C4FA0)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69C51A0)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERACTIVITYFRIENDREACTIONEXTENSION_OFFSET UNITYSDK_OFFSET(0x69C4FF0)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_OFFSET UNITYSDK_OFFSET(0x69C50F0)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERACTIVITYFRIENDTAKEPHOTOEXTENSION_OFFSET UNITYSDK_OFFSET(0x69C5070)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERHANDHELDINTERACT_OFFSET UNITYSDK_OFFSET(0x69C4E40)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERREACTION_OFFSET UNITYSDK_OFFSET(0x69C4DA0)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERSCENECHAT_OFFSET UNITYSDK_OFFSET(0x69C4380)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERSETREMOVETARGET_OFFSET UNITYSDK_OFFSET(0x69C4BF0)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERSETRESTORETARGET_OFFSET UNITYSDK_OFFSET(0x69C4EB0)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERSHOWOFFITEMTONPC_OFFSET UNITYSDK_OFFSET(0x69C4F50)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERSHOWOFFTARGETTYPE_OFFSET UNITYSDK_OFFSET(0x69C4CC0)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERTAKEPHOTO_OFFSET UNITYSDK_OFFSET(0x69C4DF0)
#define PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERWALKCLOSETOTARGETS_OFFSET UNITYSDK_OFFSET(0x69C4F00)
#define PROTO_PLAYERINTERACTIONEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69C6B20)
#define PROTO_PLAYERINTERACTIONEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69C51D0)
#define PROTO_PLAYERINTERACTIONEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69C4400)
#define PROTO_PLAYERINTERACTIONEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69C42F0)
#define PROTO_PLAYERINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69C73C0)
#define PROTO_PLAYERINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69C6C50)
#define PROTO_PLAYERINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69C72D0)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_FINISHPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x69C4C70)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_INTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x69C6B10)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_NPCPHONECALL_OFFSET UNITYSDK_OFFSET(0x69C4360)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_NPCTAKEPHOTOOFPLAYER_OFFSET UNITYSDK_OFFSET(0x69C4FD0)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERACTIVITYFRIENDREACTIONEXTENSION_OFFSET UNITYSDK_OFFSET(0x69C5050)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_OFFSET UNITYSDK_OFFSET(0x69C5150)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERACTIVITYFRIENDTAKEPHOTOEXTENSION_OFFSET UNITYSDK_OFFSET(0x69C50D0)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERHANDHELDINTERACT_OFFSET UNITYSDK_OFFSET(0x69C4E70)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERREACTION_OFFSET UNITYSDK_OFFSET(0x69C4DD0)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERSCENECHAT_OFFSET UNITYSDK_OFFSET(0x69C4340)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERSETREMOVETARGET_OFFSET UNITYSDK_OFFSET(0x69C4E90)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERSETRESTORETARGET_OFFSET UNITYSDK_OFFSET(0x69C4EE0)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERSHOWOFFITEMTONPC_OFFSET UNITYSDK_OFFSET(0x69C4F80)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERSHOWOFFTARGETTYPE_OFFSET UNITYSDK_OFFSET(0x69C4D70)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERTAKEPHOTO_OFFSET UNITYSDK_OFFSET(0x69C4E20)
#define PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERWALKCLOSETOTARGETS_OFFSET UNITYSDK_OFFSET(0x69C4F30)
#define PROTO_PLAYERINTERACTIONEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69C8810)
#define PROTO_PLAYERINTERACTIONEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x69C5170)
#define PROTO_PLAYERINTERACTIONEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x69C8730)
#define PROTO_PLAYERINTERACTIONEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69C4C20)
#define PROTO_PLAYERINTERACTIONEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x69C4450)

namespace Proto
{
	inline static constexpr unsigned int PlayerInteractionExtension_TypeDefinitionIndex = 32640;

	class PlayerInteractionExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerInteractionExtension_TypeDefinitionIndex)->GetStaticField(0x11950, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::PlayerInteractionType interactionType_; // 0x28
		::Proto::PlayerInteractionExtension_DetailOneofCase detailCase_; // 0x2C

		::System::Void _ctor(::Proto::PlayerInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractionExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerInteractionExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerInteractionExtension*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlayerSceneChat(::Proto::PlayerSceneChat* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneChat*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERSCENECHAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcPhoneCall(::Proto::NpcPhoneCall* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPhoneCall*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_NPCPHONECALL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerSceneChat* get_PlayerSceneChat()
		{
			return ((::Proto::PlayerSceneChat*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERSCENECHAT_OFFSET))(this);
		}

		::Proto::PlayerInteractionExtension* Clone()
		{
			return ((::Proto::PlayerInteractionExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_CLONE_OFFSET))(this);
		}

		::Proto::PlayerSetRemoveTarget* get_PlayerSetRemoveTarget()
		{
			return ((::Proto::PlayerSetRemoveTarget*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERSETREMOVETARGET_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractionExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcPhoneCall* get_NpcPhoneCall()
		{
			return ((::Proto::NpcPhoneCall*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_NPCPHONECALL_OFFSET))(this);
		}

		::System::Void set_PlayerReaction(::Proto::PlayerReactionExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerReactionExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERREACTION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerReactionExtension* get_PlayerReaction()
		{
			return ((::Proto::PlayerReactionExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERREACTION_OFFSET))(this);
		}

		::Proto::PlayerWalkCloseToTargets* get_PlayerWalkCloseToTargets()
		{
			return ((::Proto::PlayerWalkCloseToTargets*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERWALKCLOSETOTARGETS_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerInteractionExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FinishPerformance(::Proto::FinishPerformanceInteraction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishPerformanceInteraction*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_FINISHPERFORMANCE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PlayerInteractionExtension* CreateInstance()
		{
			return ((::Proto::PlayerInteractionExtension*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractionExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PlayerActivityFriendReactionExtension(::Proto::PlayerActivityFriendReactionExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerActivityFriendReactionExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERACTIVITYFRIENDREACTIONEXTENSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerActivityFriendSendFlowerExtension(::Proto::PlayerActivityFriendSendFlowerExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerActivityFriendSendFlowerExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InteractionType(::Proto::PlayerInteractionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractionType))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_INTERACTIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerActivityFriendReactionExtension* get_PlayerActivityFriendReactionExtension()
		{
			return ((::Proto::PlayerActivityFriendReactionExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERACTIVITYFRIENDREACTIONEXTENSION_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlayerActivityFriendTakePhotoExtension* get_PlayerActivityFriendTakePhotoExtension()
		{
			return ((::Proto::PlayerActivityFriendTakePhotoExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERACTIVITYFRIENDTAKEPHOTOEXTENSION_OFFSET))(this);
		}

		::Proto::PlayerHandheldInteract* get_PlayerHandheldInteract()
		{
			return ((::Proto::PlayerHandheldInteract*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERHANDHELDINTERACT_OFFSET))(this);
		}

		::Proto::PlayerShowoffItemToNpc* get_PlayerShowoffItemToNpc()
		{
			return ((::Proto::PlayerShowoffItemToNpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERSHOWOFFITEMTONPC_OFFSET))(this);
		}

		::System::Void set_PlayerTakePhoto(::Proto::PlayerTakePhotoExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTakePhotoExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERTAKEPHOTO_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerSetRestoreTarget* get_PlayerSetRestoreTarget()
		{
			return ((::Proto::PlayerSetRestoreTarget*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERSETRESTORETARGET_OFFSET))(this);
		}

		::Proto::PlayerActivityFriendSendFlowerExtension* get_PlayerActivityFriendSendFlowerExtension()
		{
			return ((::Proto::PlayerActivityFriendSendFlowerExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_OFFSET))(this);
		}

		::System::Void set_PlayerWalkCloseToTargets(::Proto::PlayerWalkCloseToTargets* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWalkCloseToTargets*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERWALKCLOSETOTARGETS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerShowoffTargetType(::Proto::PlayerShowoffTargetType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerShowoffTargetType))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERSHOWOFFTARGETTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerShowoffTargetType get_PlayerShowoffTargetType()
		{
			return ((::Proto::PlayerShowoffTargetType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERSHOWOFFTARGETTYPE_OFFSET))(this);
		}

		::System::Void set_PlayerActivityFriendTakePhotoExtension(::Proto::PlayerActivityFriendTakePhotoExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerActivityFriendTakePhotoExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERACTIVITYFRIENDTAKEPHOTOEXTENSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcTakePhotoOfPlayer* get_NpcTakePhotoOfPlayer()
		{
			return ((::Proto::NpcTakePhotoOfPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_NPCTAKEPHOTOOFPLAYER_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerInteractionExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractionExtension*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PlayerHandheldInteract(::Proto::PlayerHandheldInteract* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHandheldInteract*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERHANDHELDINTERACT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FinishPerformanceInteraction* get_FinishPerformance()
		{
			return ((::Proto::FinishPerformanceInteraction*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_FINISHPERFORMANCE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PlayerShowoffItemToNpc(::Proto::PlayerShowoffItemToNpc* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerShowoffItemToNpc*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERSHOWOFFITEMTONPC_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerInteractionType get_InteractionType()
		{
			return ((::Proto::PlayerInteractionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_INTERACTIONTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::PlayerInteractionExtension_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::PlayerInteractionExtension_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_DETAILCASE_OFFSET))(this);
		}

		::Proto::PlayerTakePhotoExtension* get_PlayerTakePhoto()
		{
			return ((::Proto::PlayerTakePhotoExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_GET_PLAYERTAKEPHOTO_OFFSET))(this);
		}

		::System::Void set_PlayerSetRemoveTarget(::Proto::PlayerSetRemoveTarget* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetRemoveTarget*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERSETREMOVETARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PlayerSetRestoreTarget(::Proto::PlayerSetRestoreTarget* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetRestoreTarget*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_PLAYERSETRESTORETARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void set_NpcTakePhotoOfPlayer(::Proto::NpcTakePhotoOfPlayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakePhotoOfPlayer*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION_SET_NPCTAKEPHOTOOFPLAYER_OFFSET))(this, E195662459BB85EA);
		}
	};
}

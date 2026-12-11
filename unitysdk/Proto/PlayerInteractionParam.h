#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerInteractionParam_DetailOneofCase.h"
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
namespace Proto { class PlayerHandheldInteract; }
namespace Proto { class PlayerNpcChat; }
namespace Proto { class PlayerReaction; }
namespace Proto { class PlayerSceneChat; }
namespace Proto { class PlayerSendFlower; }
namespace Proto { class PlayerSetRemoveTarget; }
namespace Proto { class PlayerSetRestoreTarget; }
namespace Proto { class PlayerShowoffItemToNpc; }
namespace Proto { class PlayerTakePhoto; }
namespace Proto { class PlayerWalkCloseToTargets; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLAYERINTERACTIONPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67A2450)
#define PROTO_PLAYERINTERACTIONPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67A3240)
#define PROTO_PLAYERINTERACTIONPARAM_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x67A45F0)
#define PROTO_PLAYERINTERACTIONPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x67A2900)
#define PROTO_PLAYERINTERACTIONPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x67A38C0)
#define PROTO_PLAYERINTERACTIONPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67A3150)
#define PROTO_PLAYERINTERACTIONPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67A2460)
#define PROTO_PLAYERINTERACTIONPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x67A3230)
#define PROTO_PLAYERINTERACTIONPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67A4530)
#define PROTO_PLAYERINTERACTIONPARAM_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x67A1A20)
#define PROTO_PLAYERINTERACTIONPARAM_GET_FINISHPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x67A2120)
#define PROTO_PLAYERINTERACTIONPARAM_GET_INTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x67A5250)
#define PROTO_PLAYERINTERACTIONPARAM_GET_NPCPHONECALL_OFFSET UNITYSDK_OFFSET(0x67A2170)
#define PROTO_PLAYERINTERACTIONPARAM_GET_NPCTAKEPHOTOOFPLAYER_OFFSET UNITYSDK_OFFSET(0x67A1850)
#define PROTO_PLAYERINTERACTIONPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67A39A0)
#define PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERHANDHELDINTERACT_OFFSET UNITYSDK_OFFSET(0x67A18C0)
#define PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERNPCCHAT_OFFSET UNITYSDK_OFFSET(0x67A23A0)
#define PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERREACTION_OFFSET UNITYSDK_OFFSET(0x67A21F0)
#define PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERSCENECHAT_OFFSET UNITYSDK_OFFSET(0x67A2290)
#define PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERSENDFLOWER_OFFSET UNITYSDK_OFFSET(0x67A23F0)
#define PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERSETREMOVETARGET_OFFSET UNITYSDK_OFFSET(0x67A1890)
#define PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERSETRESTORETARGET_OFFSET UNITYSDK_OFFSET(0x67A22E0)
#define PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERSHOWOFFITEMTONPC_OFFSET UNITYSDK_OFFSET(0x67A1820)
#define PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERSHOWOFFTARGETTYPE_OFFSET UNITYSDK_OFFSET(0x67A1930)
#define PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERTAKEPHOTO_OFFSET UNITYSDK_OFFSET(0x67A2240)
#define PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERWALKCLOSETOTARGETS_OFFSET UNITYSDK_OFFSET(0x67A2330)
#define PROTO_PLAYERINTERACTIONPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67A4600)
#define PROTO_PLAYERINTERACTIONPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67A1A30)
#define PROTO_PLAYERINTERACTIONPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67A3930)
#define PROTO_PLAYERINTERACTIONPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67A31E0)
#define PROTO_PLAYERINTERACTIONPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67A39D0)
#define PROTO_PLAYERINTERACTIONPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67A2B70)
#define PROTO_PLAYERINTERACTIONPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67A5220)
#define PROTO_PLAYERINTERACTIONPARAM_SET_FINISHPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x67A2150)
#define PROTO_PLAYERINTERACTIONPARAM_SET_INTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x67A1880)
#define PROTO_PLAYERINTERACTIONPARAM_SET_NPCPHONECALL_OFFSET UNITYSDK_OFFSET(0x67A21A0)
#define PROTO_PLAYERINTERACTIONPARAM_SET_NPCTAKEPHOTOOFPLAYER_OFFSET UNITYSDK_OFFSET(0x67A23D0)
#define PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERHANDHELDINTERACT_OFFSET UNITYSDK_OFFSET(0x67A1910)
#define PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERNPCCHAT_OFFSET UNITYSDK_OFFSET(0x67A18F0)
#define PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERREACTION_OFFSET UNITYSDK_OFFSET(0x67A2220)
#define PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERSCENECHAT_OFFSET UNITYSDK_OFFSET(0x67A22C0)
#define PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERSENDFLOWER_OFFSET UNITYSDK_OFFSET(0x67A1A00)
#define PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERSETREMOVETARGET_OFFSET UNITYSDK_OFFSET(0x67A19E0)
#define PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERSETRESTORETARGET_OFFSET UNITYSDK_OFFSET(0x67A2310)
#define PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERSHOWOFFITEMTONPC_OFFSET UNITYSDK_OFFSET(0x67A2380)
#define PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERSHOWOFFTARGETTYPE_OFFSET UNITYSDK_OFFSET(0x67A21C0)
#define PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERTAKEPHOTO_OFFSET UNITYSDK_OFFSET(0x67A2270)
#define PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERWALKCLOSETOTARGETS_OFFSET UNITYSDK_OFFSET(0x67A2360)
#define PROTO_PLAYERINTERACTIONPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67A5260)
#define PROTO_PLAYERINTERACTIONPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x67A37C0)
#define PROTO_PLAYERINTERACTIONPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x67A37F0)
#define PROTO_PLAYERINTERACTIONPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67A2100)
#define PROTO_PLAYERINTERACTIONPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x67A1B60)

namespace Proto
{
	inline static constexpr unsigned int PlayerInteractionParam_TypeDefinitionIndex = 31610;

	class PlayerInteractionParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerInteractionParam_TypeDefinitionIndex)->GetStaticField(0x11958, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::PlayerInteractionType interactionType_; // 0x28
		::Proto::PlayerInteractionParam_DetailOneofCase detailCase_; // 0x2C

		::System::Void _ctor(::Proto::PlayerInteractionParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractionParam*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM__CCTOR_OFFSET))();
		}

		::Proto::PlayerShowoffItemToNpc* get_PlayerShowoffItemToNpc()
		{
			return ((::Proto::PlayerShowoffItemToNpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERSHOWOFFITEMTONPC_OFFSET))(this);
		}

		::Proto::NpcTakePhotoOfPlayer* get_NpcTakePhotoOfPlayer()
		{
			return ((::Proto::NpcTakePhotoOfPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_NPCTAKEPHOTOOFPLAYER_OFFSET))(this);
		}

		::System::Void set_InteractionType(::Proto::PlayerInteractionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractionType))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_INTERACTIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerSetRemoveTarget* get_PlayerSetRemoveTarget()
		{
			return ((::Proto::PlayerSetRemoveTarget*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERSETREMOVETARGET_OFFSET))(this);
		}

		::Proto::PlayerHandheldInteract* get_PlayerHandheldInteract()
		{
			return ((::Proto::PlayerHandheldInteract*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERHANDHELDINTERACT_OFFSET))(this);
		}

		::System::Void set_PlayerNpcChat(::Proto::PlayerNpcChat* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcChat*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERNPCCHAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerHandheldInteract(::Proto::PlayerHandheldInteract* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHandheldInteract*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERHANDHELDINTERACT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerShowoffTargetType get_PlayerShowoffTargetType()
		{
			return ((::Proto::PlayerShowoffTargetType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERSHOWOFFTARGETTYPE_OFFSET))(this);
		}

		::System::Void set_PlayerSetRemoveTarget(::Proto::PlayerSetRemoveTarget* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetRemoveTarget*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERSETREMOVETARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerSendFlower(::Proto::PlayerSendFlower* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSendFlower*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERSENDFLOWER_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerInteractionParam_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::PlayerInteractionParam_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlayerNpcChat* get_PlayerNpcChat()
		{
			return ((::Proto::PlayerNpcChat*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERNPCCHAT_OFFSET))(this);
		}

		::System::Void set_PlayerTakePhoto(::Proto::PlayerTakePhoto* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTakePhoto*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERTAKEPHOTO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerInteractionParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractionParam*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerSendFlower* get_PlayerSendFlower()
		{
			return ((::Proto::PlayerSendFlower*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERSENDFLOWER_OFFSET))(this);
		}

		static ::Proto::PlayerInteractionParam* CreateInstance()
		{
			return ((::Proto::PlayerInteractionParam*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerInteractionParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerInteractionParam*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerWalkCloseToTargets* get_PlayerWalkCloseToTargets()
		{
			return ((::Proto::PlayerWalkCloseToTargets*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERWALKCLOSETOTARGETS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlayerShowoffItemToNpc(::Proto::PlayerShowoffItemToNpc* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerShowoffItemToNpc*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERSHOWOFFITEMTONPC_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerSceneChat* get_PlayerSceneChat()
		{
			return ((::Proto::PlayerSceneChat*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERSCENECHAT_OFFSET))(this);
		}

		::System::Void set_FinishPerformance(::Proto::FinishPerformanceInteraction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishPerformanceInteraction*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_FINISHPERFORMANCE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcPhoneCall* get_NpcPhoneCall()
		{
			return ((::Proto::NpcPhoneCall*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_NPCPHONECALL_OFFSET))(this);
		}

		::System::Void set_PlayerSetRestoreTarget(::Proto::PlayerSetRestoreTarget* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetRestoreTarget*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERSETRESTORETARGET_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerReaction* get_PlayerReaction()
		{
			return ((::Proto::PlayerReaction*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERREACTION_OFFSET))(this);
		}

		::System::Void set_PlayerSceneChat(::Proto::PlayerSceneChat* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneChat*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERSCENECHAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcPhoneCall(::Proto::NpcPhoneCall* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPhoneCall*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_NPCPHONECALL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcTakePhotoOfPlayer(::Proto::NpcTakePhotoOfPlayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakePhotoOfPlayer*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_NPCTAKEPHOTOOFPLAYER_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FinishPerformanceInteraction* get_FinishPerformance()
		{
			return ((::Proto::FinishPerformanceInteraction*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_FINISHPERFORMANCE_OFFSET))(this);
		}

		::System::Void set_PlayerReaction(::Proto::PlayerReaction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerReaction*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERREACTION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerInteractionParam* Clone()
		{
			return ((::Proto::PlayerInteractionParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_PARSER_OFFSET))();
		}

		::System::Void set_PlayerWalkCloseToTargets(::Proto::PlayerWalkCloseToTargets* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWalkCloseToTargets*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERWALKCLOSETOTARGETS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerInteractionParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractionParam*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PlayerShowoffTargetType(::Proto::PlayerShowoffTargetType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerShowoffTargetType))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_SET_PLAYERSHOWOFFTARGETTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PlayerInteractionParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractionParam*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PlayerTakePhoto* get_PlayerTakePhoto()
		{
			return ((::Proto::PlayerTakePhoto*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERTAKEPHOTO_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::PlayerInteractionType get_InteractionType()
		{
			return ((::Proto::PlayerInteractionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_INTERACTIONTYPE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerInteractionParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerInteractionParam*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_TOSTRING_OFFSET))(this);
		}

		::Proto::PlayerSetRestoreTarget* get_PlayerSetRestoreTarget()
		{
			return ((::Proto::PlayerSetRestoreTarget*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM_GET_PLAYERSETRESTORETARGET_OFFSET))(this);
		}
	};
}

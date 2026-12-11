#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FriendOperateReq_DetailOneofCase.h"
#include "unitysdk/Proto/FriendRelationChangeType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_FRIENDOPERATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7428580)
#define PROTO_FRIENDOPERATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7429900)
#define PROTO_FRIENDOPERATEREQ_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7429700)
#define PROTO_FRIENDOPERATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7429210)
#define PROTO_FRIENDOPERATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7428150)
#define PROTO_FRIENDOPERATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7428590)
#define PROTO_FRIENDOPERATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7429710)
#define PROTO_FRIENDOPERATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x74286F0)
#define PROTO_FRIENDOPERATEREQ_GET_ACCEPTVISITAPPLY_OFFSET UNITYSDK_OFFSET(0x7427DB0)
#define PROTO_FRIENDOPERATEREQ_GET_ACCEPTVISITINVITE_OFFSET UNITYSDK_OFFSET(0x7428D10)
#define PROTO_FRIENDOPERATEREQ_GET_APPLYTOVISIT_OFFSET UNITYSDK_OFFSET(0x7427CF0)
#define PROTO_FRIENDOPERATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7427EB0)
#define PROTO_FRIENDOPERATEREQ_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7428060)
#define PROTO_FRIENDOPERATEREQ_GET_INVITETOVISIT_OFFSET UNITYSDK_OFFSET(0x7428B90)
#define PROTO_FRIENDOPERATEREQ_GET_MOMENTPHOTOURL_OFFSET UNITYSDK_OFFSET(0x74286B0)
#define PROTO_FRIENDOPERATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74292B0)
#define PROTO_FRIENDOPERATEREQ_GET_REJECTVISITAPPLY_OFFSET UNITYSDK_OFFSET(0x7428C50)
#define PROTO_FRIENDOPERATEREQ_GET_REJECTVISITINVITE_OFFSET UNITYSDK_OFFSET(0x7428DD0)
#define PROTO_FRIENDOPERATEREQ_GET_RELATIONCHANGE_OFFSET UNITYSDK_OFFSET(0x7428070)
#define PROTO_FRIENDOPERATEREQ_GET_REMARKNAME_OFFSET UNITYSDK_OFFSET(0x7428B50)
#define PROTO_FRIENDOPERATEREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7428510)
#define PROTO_FRIENDOPERATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74297D0)
#define PROTO_FRIENDOPERATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7428FB0)
#define PROTO_FRIENDOPERATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74281C0)
#define PROTO_FRIENDOPERATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7428640)
#define PROTO_FRIENDOPERATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74292F0)
#define PROTO_FRIENDOPERATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7428700)
#define PROTO_FRIENDOPERATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7427E70)
#define PROTO_FRIENDOPERATEREQ_SET_ACCEPTVISITAPPLY_OFFSET UNITYSDK_OFFSET(0x74286C0)
#define PROTO_FRIENDOPERATEREQ_SET_ACCEPTVISITINVITE_OFFSET UNITYSDK_OFFSET(0x7428F50)
#define PROTO_FRIENDOPERATEREQ_SET_APPLYTOVISIT_OFFSET UNITYSDK_OFFSET(0x7428520)
#define PROTO_FRIENDOPERATEREQ_SET_INVITETOVISIT_OFFSET UNITYSDK_OFFSET(0x7428EF0)
#define PROTO_FRIENDOPERATEREQ_SET_MOMENTPHOTOURL_OFFSET UNITYSDK_OFFSET(0x74291C0)
#define PROTO_FRIENDOPERATEREQ_SET_REJECTVISITAPPLY_OFFSET UNITYSDK_OFFSET(0x7428F20)
#define PROTO_FRIENDOPERATEREQ_SET_REJECTVISITINVITE_OFFSET UNITYSDK_OFFSET(0x7428030)
#define PROTO_FRIENDOPERATEREQ_SET_RELATIONCHANGE_OFFSET UNITYSDK_OFFSET(0x7428E90)
#define PROTO_FRIENDOPERATEREQ_SET_REMARKNAME_OFFSET UNITYSDK_OFFSET(0x7427FE0)
#define PROTO_FRIENDOPERATEREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7427FD0)
#define PROTO_FRIENDOPERATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7428550)
#define PROTO_FRIENDOPERATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7428F80)
#define PROTO_FRIENDOPERATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7429630)
#define PROTO_FRIENDOPERATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74282E0)
#define PROTO_FRIENDOPERATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7428690)

namespace Proto
{
	inline static constexpr unsigned int FriendOperateReq_TypeDefinitionIndex = 37389;

	class FriendOperateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendOperateReq_TypeDefinitionIndex)->GetStaticField(0x1E068, 2);
		}
		::System::String* momentPhotoUrl_; // 0x20
		::System::Object* detail_; // 0x28
		::Proto::FriendOperateReq_DetailOneofCase detailCase_; // 0x30
		::System::UInt32 targetUid_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FriendOperateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendOperateReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ__CCTOR_OFFSET))();
		}

		::System::Boolean get_ApplyToVisit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_GET_APPLYTOVISIT_OFFSET))(this);
		}

		::System::Boolean get_AcceptVisitApply()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_GET_ACCEPTVISITAPPLY_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RemarkName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_SET_REMARKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RejectVisitInvite(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_SET_REJECTVISITINVITE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FriendOperateReq_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::FriendOperateReq_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_GET_DETAILCASE_OFFSET))(this);
		}

		::Proto::FriendRelationChangeType get_RelationChange()
		{
			return ((::Proto::FriendRelationChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_GET_RELATIONCHANGE_OFFSET))(this);
		}

		::Proto::FriendOperateReq* Clone()
		{
			return ((::Proto::FriendOperateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void set_ApplyToVisit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_SET_APPLYTOVISIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::FriendOperateReq* CreateInstance()
		{
			return ((::Proto::FriendOperateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_MomentPhotoUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_GET_MOMENTPHOTOURL_OFFSET))(this);
		}

		::System::Void set_AcceptVisitApply(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_SET_ACCEPTVISITAPPLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FriendOperateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendOperateReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_AcceptVisitInvite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_GET_ACCEPTVISITINVITE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendOperateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendOperateReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::FriendOperateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendOperateReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RelationChange(::Proto::FriendRelationChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationChangeType))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_SET_RELATIONCHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_RejectVisitApply()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_GET_REJECTVISITAPPLY_OFFSET))(this);
		}

		::System::Void set_AcceptVisitInvite(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_SET_ACCEPTVISITINVITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_RemarkName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_GET_REMARKNAME_OFFSET))(this);
		}

		::System::Void set_InviteToVisit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_SET_INVITETOVISIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RejectVisitApply(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_SET_REJECTVISITAPPLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MomentPhotoUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_SET_MOMENTPHOTOURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_CLEARDETAIL_OFFSET))(this);
		}

		::System::Boolean get_InviteToVisit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_GET_INVITETOVISIT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendOperateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendOperateReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_RejectVisitInvite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_GET_REJECTVISITINVITE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FriendOperateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendOperateReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

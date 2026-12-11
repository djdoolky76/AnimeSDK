#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ApplyClientAuthorityReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E41DF0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E41E00)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E42280)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6E428A0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E427A0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E420E0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E42F70)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E41FB0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6E42520)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0x6E420D0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_GET_ISPREEMPT_OFFSET UNITYSDK_OFFSET(0x6E42C30)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E42E50)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x6E42530)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6E42790)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E42540)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E423E0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E42670)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E42850)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E42C80)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E42930)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E41F70)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6E423C0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_SET_ISLOCK_OFFSET UNITYSDK_OFFSET(0x6E423D0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_SET_ISPREEMPT_OFFSET UNITYSDK_OFFSET(0x6E42F60)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x6E41DE0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6E42C70)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E42C40)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E42E20)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E42E90)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E426E0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6E423A0)

namespace Proto
{
	inline static constexpr unsigned int ApplyClientAuthorityByGroupReq_TypeDefinitionIndex = 34797;

	class ApplyClientAuthorityByGroupReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ApplyClientAuthorityByGroupReq_TypeDefinitionIndex)->GetStaticField(0x1A710, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::UInt32 groupId_; // 0x28
		::Proto::ApplyClientAuthorityReason reason_; // 0x2C
		::System::Boolean isLock_; // 0x30
		::System::Boolean isPreempt_; // 0x31

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ApplyClientAuthorityByGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityByGroupReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ__CCTOR_OFFSET))();
		}

		::System::Void set_Reason(::Proto::ApplyClientAuthorityReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsLock()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_GET_ISLOCK_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ApplyClientAuthorityByGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityByGroupReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsLock(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_SET_ISLOCK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::ApplyClientAuthorityByGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityByGroupReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_GET_GROUPID_OFFSET))(this);
		}

		::Proto::ApplyClientAuthorityReason get_Reason()
		{
			return ((::Proto::ApplyClientAuthorityReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_GET_REASON_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ApplyClientAuthorityByGroupReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityByGroupReq*&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		static ::Proto::ApplyClientAuthorityByGroupReq* CreateInstance()
		{
			return ((::Proto::ApplyClientAuthorityByGroupReq*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ApplyClientAuthorityByGroupReq* Clone()
		{
			return ((::Proto::ApplyClientAuthorityByGroupReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsPreempt()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_GET_ISPREEMPT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ApplyClientAuthorityByGroupReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ApplyClientAuthorityByGroupReq*&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsPreempt(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_SET_ISPREEMPT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ApplyClientAuthorityByGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ApplyClientAuthorityByGroupReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}

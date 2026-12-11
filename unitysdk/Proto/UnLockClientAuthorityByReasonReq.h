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

#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x807FE20)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80809B0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8080690)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8080AD0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8080080)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8080510)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x80809A0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x807FF60)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8080A90)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x8080A80)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x807FF00)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80807D0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80801A0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8080BC0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8080130)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80802C0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80803F0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x807FF20)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x8080DB0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x807FF10)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80807A0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x807FDF0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x807FE30)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8080180)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8080900)

namespace Proto
{
	inline static constexpr unsigned int UnLockClientAuthorityByReasonReq_TypeDefinitionIndex = 40573;

	class UnLockClientAuthorityByReasonReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UnLockClientAuthorityByReasonReq_TypeDefinitionIndex)->GetStaticField(0x1AAB0, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Proto::ApplyClientAuthorityReason reason_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::UnLockClientAuthorityByReasonReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityByReasonReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::UnLockClientAuthorityByReasonReq* CreateInstance()
		{
			return ((::Proto::UnLockClientAuthorityByReasonReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::UnLockClientAuthorityByReasonReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityByReasonReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::UnLockClientAuthorityByReasonReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityByReasonReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::UnLockClientAuthorityByReasonReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UnLockClientAuthorityByReasonReq*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::UnLockClientAuthorityByReasonReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UnLockClientAuthorityByReasonReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ApplyClientAuthorityReason get_Reason()
		{
			return ((::Proto::ApplyClientAuthorityReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_GET_REASON_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_GET_PARSER_OFFSET))();
		}

		::Proto::UnLockClientAuthorityByReasonReq* Clone()
		{
			return ((::Proto::UnLockClientAuthorityByReasonReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::ApplyClientAuthorityReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::UnLockClientAuthorityByReasonReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityByReasonReq*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_LLMBAZZARPHOTOJOINREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x695FA70)
#define PROTO_LLMBAZZARPHOTOJOINREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x695F740)
#define PROTO_LLMBAZZARPHOTOJOINREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x69602D0)
#define PROTO_LLMBAZZARPHOTOJOINREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x695FFE0)
#define PROTO_LLMBAZZARPHOTOJOINREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6960370)
#define PROTO_LLMBAZZARPHOTOJOINREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69601C0)
#define PROTO_LLMBAZZARPHOTOJOINREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x695FE80)
#define PROTO_LLMBAZZARPHOTOJOINREQ_GET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x695F980)
#define PROTO_LLMBAZZARPHOTOJOINREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x695F600)
#define PROTO_LLMBAZZARPHOTOJOINREQ_GET_ISTESTDECISION_OFFSET UNITYSDK_OFFSET(0x695F990)
#define PROTO_LLMBAZZARPHOTOJOINREQ_GET_JOINWEBID_OFFSET UNITYSDK_OFFSET(0x6960480)
#define PROTO_LLMBAZZARPHOTOJOINREQ_GET_JOIN_OFFSET UNITYSDK_OFFSET(0x695FE70)
#define PROTO_LLMBAZZARPHOTOJOINREQ_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x695F970)
#define PROTO_LLMBAZZARPHOTOJOINREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6960290)
#define PROTO_LLMBAZZARPHOTOJOINREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69604E0)
#define PROTO_LLMBAZZARPHOTOJOINREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x695FA80)
#define PROTO_LLMBAZZARPHOTOJOINREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6960080)
#define PROTO_LLMBAZZARPHOTOJOINREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6960420)
#define PROTO_LLMBAZZARPHOTOJOINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x695FE90)
#define PROTO_LLMBAZZARPHOTOJOINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x695FAF0)
#define PROTO_LLMBAZZARPHOTOJOINREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6960490)
#define PROTO_LLMBAZZARPHOTOJOINREQ_SET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x695F730)
#define PROTO_LLMBAZZARPHOTOJOINREQ_SET_ISTESTDECISION_OFFSET UNITYSDK_OFFSET(0x695F720)
#define PROTO_LLMBAZZARPHOTOJOINREQ_SET_JOINWEBID_OFFSET UNITYSDK_OFFSET(0x69601B0)
#define PROTO_LLMBAZZARPHOTOJOINREQ_SET_JOIN_OFFSET UNITYSDK_OFFSET(0x69604D0)
#define PROTO_LLMBAZZARPHOTOJOINREQ_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x6960470)
#define PROTO_LLMBAZZARPHOTOJOINREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x695F5D0)
#define PROTO_LLMBAZZARPHOTOJOINREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x695FAC0)
#define PROTO_LLMBAZZARPHOTOJOINREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x695F9A0)
#define PROTO_LLMBAZZARPHOTOJOINREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x695FFC0)
#define PROTO_LLMBAZZARPHOTOJOINREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x695FF60)

namespace Proto
{
	inline static constexpr unsigned int LLMBazzarPhotoJoinReq_TypeDefinitionIndex = 32359;

	class LLMBazzarPhotoJoinReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMBazzarPhotoJoinReq_TypeDefinitionIndex)->GetStaticField(0x185E0, 2);
		}
		::System::UInt32 joinWebid_; // 0x20
		::System::Boolean join_; // 0x24
		::System::Boolean isTestDecision_; // 0x25
		::System::Byte _padding0[0x2];
		::System::UInt64 decisionId_; // 0x28
		::System::UInt64 npcGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LLMBazzarPhotoJoinReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoJoinReq*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsTestDecision(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_SET_ISTESTDECISION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DecisionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_SET_DECISIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_NpcGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_GET_NPCGUID_OFFSET))(this);
		}

		::System::UInt64 get_DecisionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_GET_DECISIONID_OFFSET))(this);
		}

		::System::Boolean get_IsTestDecision()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_GET_ISTESTDECISION_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::LLMBazzarPhotoJoinReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoJoinReq*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_Join()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_GET_JOIN_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LLMBazzarPhotoJoinReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMBazzarPhotoJoinReq*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::LLMBazzarPhotoJoinReq* Clone()
		{
			return ((::Proto::LLMBazzarPhotoJoinReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_JoinWebid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_SET_JOINWEBID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::LLMBazzarPhotoJoinReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoJoinReq*&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LLMBazzarPhotoJoinReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoJoinReq*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::LLMBazzarPhotoJoinReq* CreateInstance()
		{
			return ((::Proto::LLMBazzarPhotoJoinReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NpcGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_JoinWebid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_GET_JOINWEBID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMBazzarPhotoJoinReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMBazzarPhotoJoinReq*&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Join(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_SET_JOIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOJOINREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

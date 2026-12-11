#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EnterDummySceneReq; }
namespace System { class String; }

#define PROTO_ENTERDUMMYSCENERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F34060)
#define PROTO_ENTERDUMMYSCENERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F33C80)
#define PROTO_ENTERDUMMYSCENERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F33E30)
#define PROTO_ENTERDUMMYSCENERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6F34080)
#define PROTO_ENTERDUMMYSCENERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F34210)
#define PROTO_ENTERDUMMYSCENERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F338B0)
#define PROTO_ENTERDUMMYSCENERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F34070)
#define PROTO_ENTERDUMMYSCENERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F33720)
#define PROTO_ENTERDUMMYSCENERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F33FE0)
#define PROTO_ENTERDUMMYSCENERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6F33A20)
#define PROTO_ENTERDUMMYSCENERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6F33710)
#define PROTO_ENTERDUMMYSCENERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F33B00)
#define PROTO_ENTERDUMMYSCENERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F33A60)
#define PROTO_ENTERDUMMYSCENERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F33840)
#define PROTO_ENTERDUMMYSCENERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F33C30)
#define PROTO_ENTERDUMMYSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F33D50)
#define PROTO_ENTERDUMMYSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F33580)
#define PROTO_ENTERDUMMYSCENERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F34020)
#define PROTO_ENTERDUMMYSCENERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6F33570)
#define PROTO_ENTERDUMMYSCENERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6F33700)
#define PROTO_ENTERDUMMYSCENERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F33A30)
#define PROTO_ENTERDUMMYSCENERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F341E0)
#define PROTO_ENTERDUMMYSCENERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F34110)
#define PROTO_ENTERDUMMYSCENERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F33FC0)
#define PROTO_ENTERDUMMYSCENERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6F33F70)

namespace Proto
{
	inline static constexpr unsigned int EnterDummySceneRsp_TypeDefinitionIndex = 34953;

	class EnterDummySceneRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EnterDummySceneRsp_TypeDefinitionIndex)->GetStaticField(0x196B8, 2);
		}
		::Proto::EnterDummySceneReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::EnterDummySceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterDummySceneRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::EnterDummySceneReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterDummySceneReq*))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::EnterDummySceneRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterDummySceneRsp*&))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::EnterDummySceneReq* get_Req()
		{
			return ((::Proto::EnterDummySceneReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_GET_REQ_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::EnterDummySceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterDummySceneRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::EnterDummySceneRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EnterDummySceneRsp*&))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::EnterDummySceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterDummySceneRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::EnterDummySceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EnterDummySceneRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::EnterDummySceneRsp* Clone()
		{
			return ((::Proto::EnterDummySceneRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::EnterDummySceneRsp* CreateInstance()
		{
			return ((::Proto::EnterDummySceneRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERDUMMYSCENERSP_CREATEINSTANCE_OFFSET))();
		}
	};
}

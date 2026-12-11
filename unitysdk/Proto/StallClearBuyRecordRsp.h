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

#define PROTO_STALLCLEARBUYRECORDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D94130)
#define PROTO_STALLCLEARBUYRECORDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D939F0)
#define PROTO_STALLCLEARBUYRECORDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D93B50)
#define PROTO_STALLCLEARBUYRECORDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D93710)
#define PROTO_STALLCLEARBUYRECORDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D93EC0)
#define PROTO_STALLCLEARBUYRECORDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D93D40)
#define PROTO_STALLCLEARBUYRECORDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D936C0)
#define PROTO_STALLCLEARBUYRECORDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D93530)
#define PROTO_STALLCLEARBUYRECORDRSP_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6D93C20)
#define PROTO_STALLCLEARBUYRECORDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D936D0)
#define PROTO_STALLCLEARBUYRECORDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D93CB0)
#define PROTO_STALLCLEARBUYRECORDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D93D10)
#define PROTO_STALLCLEARBUYRECORDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D938B0)
#define PROTO_STALLCLEARBUYRECORDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D937A0)
#define PROTO_STALLCLEARBUYRECORDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D93CC0)
#define PROTO_STALLCLEARBUYRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D93C30)
#define PROTO_STALLCLEARBUYRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D93F70)
#define PROTO_STALLCLEARBUYRECORDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D934F0)
#define PROTO_STALLCLEARBUYRECORDRSP_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6D93D30)
#define PROTO_STALLCLEARBUYRECORDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D939E0)
#define PROTO_STALLCLEARBUYRECORDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D93BF0)
#define PROTO_STALLCLEARBUYRECORDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D94140)
#define PROTO_STALLCLEARBUYRECORDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D93DF0)
#define PROTO_STALLCLEARBUYRECORDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D936A0)
#define PROTO_STALLCLEARBUYRECORDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D93650)

namespace Proto
{
	inline static constexpr unsigned int StallClearBuyRecordRsp_TypeDefinitionIndex = 26863;

	class StallClearBuyRecordRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StallClearBuyRecordRsp_TypeDefinitionIndex)->GetStaticField(0x1AF48, 2);
		}
		::System::UInt64 entityGuid_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::StallClearBuyRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallClearBuyRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StallClearBuyRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StallClearBuyRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_GET_PARSER_OFFSET))();
		}

		::Proto::StallClearBuyRecordRsp* Clone()
		{
			return ((::Proto::StallClearBuyRecordRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StallClearBuyRecordRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StallClearBuyRecordRsp*&))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::StallClearBuyRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallClearBuyRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StallClearBuyRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallClearBuyRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StallClearBuyRecordRsp* CreateInstance()
		{
			return ((::Proto::StallClearBuyRecordRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::StallClearBuyRecordRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallClearBuyRecordRsp*&))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

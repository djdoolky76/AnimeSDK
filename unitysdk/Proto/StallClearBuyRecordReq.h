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

#define PROTO_STALLCLEARBUYRECORDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D91150)
#define PROTO_STALLCLEARBUYRECORDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D91160)
#define PROTO_STALLCLEARBUYRECORDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D90D60)
#define PROTO_STALLCLEARBUYRECORDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D90DF0)
#define PROTO_STALLCLEARBUYRECORDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D90990)
#define PROTO_STALLCLEARBUYRECORDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D91070)
#define PROTO_STALLCLEARBUYRECORDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D90D50)
#define PROTO_STALLCLEARBUYRECORDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D90AF0)
#define PROTO_STALLCLEARBUYRECORDREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6D913A0)
#define PROTO_STALLCLEARBUYRECORDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D91360)
#define PROTO_STALLCLEARBUYRECORDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D913B0)
#define PROTO_STALLCLEARBUYRECORDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D91230)
#define PROTO_STALLCLEARBUYRECORDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D90F10)
#define PROTO_STALLCLEARBUYRECORDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D90A40)
#define PROTO_STALLCLEARBUYRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D90C10)
#define PROTO_STALLCLEARBUYRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D91250)
#define PROTO_STALLCLEARBUYRECORDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D90AB0)
#define PROTO_STALLCLEARBUYRECORDREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6D90D40)
#define PROTO_STALLCLEARBUYRECORDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D91120)
#define PROTO_STALLCLEARBUYRECORDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D914E0)
#define PROTO_STALLCLEARBUYRECORDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D90C70)
#define PROTO_STALLCLEARBUYRECORDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D90A90)
#define PROTO_STALLCLEARBUYRECORDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D91020)

namespace Proto
{
	inline static constexpr unsigned int StallClearBuyRecordReq_TypeDefinitionIndex = 26853;

	class StallClearBuyRecordReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StallClearBuyRecordReq_TypeDefinitionIndex)->GetStaticField(0x1B098, 2);
		}
		::System::UInt64 entityGuid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StallClearBuyRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallClearBuyRecordReq*))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ__CTOR_1_OFFSET))(this);
		}

		static ::Proto::StallClearBuyRecordReq* CreateInstance()
		{
			return ((::Proto::StallClearBuyRecordReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StallClearBuyRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StallClearBuyRecordReq*))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StallClearBuyRecordReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StallClearBuyRecordReq*&))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::StallClearBuyRecordReq* Clone()
		{
			return ((::Proto::StallClearBuyRecordReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StallClearBuyRecordReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallClearBuyRecordReq*&))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::StallClearBuyRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallClearBuyRecordReq*))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StallClearBuyRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallClearBuyRecordReq*))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLCLEARBUYRECORDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

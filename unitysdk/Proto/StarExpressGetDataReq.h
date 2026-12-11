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

#define PROTO_STAREXPRESSGETDATAREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7082790)
#define PROTO_STAREXPRESSGETDATAREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7082AA0)
#define PROTO_STAREXPRESSGETDATAREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7082930)
#define PROTO_STAREXPRESSGETDATAREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7082BD0)
#define PROTO_STAREXPRESSGETDATAREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7082FA0)
#define PROTO_STAREXPRESSGETDATAREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70829C0)
#define PROTO_STAREXPRESSGETDATAREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7082AB0)
#define PROTO_STAREXPRESSGETDATAREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70827D0)
#define PROTO_STAREXPRESSGETDATAREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70828F0)
#define PROTO_STAREXPRESSGETDATAREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7082F90)
#define PROTO_STAREXPRESSGETDATAREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7082E10)
#define PROTO_STAREXPRESSGETDATAREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7082CD0)
#define PROTO_STAREXPRESSGETDATAREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7082A50)
#define PROTO_STAREXPRESSGETDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7082F40)
#define PROTO_STAREXPRESSGETDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70827A0)
#define PROTO_STAREXPRESSGETDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7082B90)
#define PROTO_STAREXPRESSGETDATAREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7082DE0)
#define PROTO_STAREXPRESSGETDATAREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7082760)
#define PROTO_STAREXPRESSGETDATAREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7082AC0)
#define PROTO_STAREXPRESSGETDATAREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7082DC0)
#define PROTO_STAREXPRESSGETDATAREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x70827B0)

namespace Proto
{
	inline static constexpr unsigned int StarExpressGetDataReq_TypeDefinitionIndex = 35643;

	class StarExpressGetDataReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarExpressGetDataReq_TypeDefinitionIndex)->GetStaticField(0x1C2C8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StarExpressGetDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressGetDataReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::StarExpressGetDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressGetDataReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarExpressGetDataReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarExpressGetDataReq*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StarExpressGetDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarExpressGetDataReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::StarExpressGetDataReq* Clone()
		{
			return ((::Proto::StarExpressGetDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarExpressGetDataReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressGetDataReq*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::StarExpressGetDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressGetDataReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StarExpressGetDataReq* CreateInstance()
		{
			return ((::Proto::StarExpressGetDataReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATAREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}

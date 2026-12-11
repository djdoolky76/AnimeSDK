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

#define PROTO_CURIOSHOPGETDATAREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA6D10)
#define PROTO_CURIOSHOPGETDATAREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BA7280)
#define PROTO_CURIOSHOPGETDATAREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BA6C80)
#define PROTO_CURIOSHOPGETDATAREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6BA7000)
#define PROTO_CURIOSHOPGETDATAREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA7180)
#define PROTO_CURIOSHOPGETDATAREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BA6BF0)
#define PROTO_CURIOSHOPGETDATAREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BA7170)
#define PROTO_CURIOSHOPGETDATAREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA6EC0)
#define PROTO_CURIOSHOPGETDATAREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BA7130)
#define PROTO_CURIOSHOPGETDATAREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BA7290)
#define PROTO_CURIOSHOPGETDATAREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA6D50)
#define PROTO_CURIOSHOPGETDATAREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BA6B00)
#define PROTO_CURIOSHOPGETDATAREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA6D60)
#define PROTO_CURIOSHOPGETDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA7230)
#define PROTO_CURIOSHOPGETDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA6D40)
#define PROTO_CURIOSHOPGETDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA6E80)
#define PROTO_CURIOSHOPGETDATAREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BA73C0)
#define PROTO_CURIOSHOPGETDATAREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BA7100)
#define PROTO_CURIOSHOPGETDATAREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BA6DB0)
#define PROTO_CURIOSHOPGETDATAREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BA6FE0)
#define PROTO_CURIOSHOPGETDATAREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6BA6D20)

namespace Proto
{
	inline static constexpr unsigned int CurioShopGetDataReq_TypeDefinitionIndex = 33500;

	class CurioShopGetDataReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CurioShopGetDataReq_TypeDefinitionIndex)->GetStaticField(0x19B00, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CurioShopGetDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopGetDataReq*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CurioShopGetDataReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopGetDataReq*&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::CurioShopGetDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopGetDataReq*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CurioShopGetDataReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CurioShopGetDataReq*&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::CurioShopGetDataReq* Clone()
		{
			return ((::Proto::CurioShopGetDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CurioShopGetDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopGetDataReq*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CurioShopGetDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CurioShopGetDataReq*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CurioShopGetDataReq* CreateInstance()
		{
			return ((::Proto::CurioShopGetDataReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATAREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}

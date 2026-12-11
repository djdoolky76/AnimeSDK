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

#define PROTO_PUTSTATIONGIFTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72D5300)
#define PROTO_PUTSTATIONGIFTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72D5310)
#define PROTO_PUTSTATIONGIFTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x72D56A0)
#define PROTO_PUTSTATIONGIFTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x72D5730)
#define PROTO_PUTSTATIONGIFTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72D5190)
#define PROTO_PUTSTATIONGIFTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72D5600)
#define PROTO_PUTSTATIONGIFTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x72D5990)
#define PROTO_PUTSTATIONGIFTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72D54B0)
#define PROTO_PUTSTATIONGIFTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72D5290)
#define PROTO_PUTSTATIONGIFTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72D5390)
#define PROTO_PUTSTATIONGIFTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72D5A20)
#define PROTO_PUTSTATIONGIFTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72D59B0)
#define PROTO_PUTSTATIONGIFTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72D5850)
#define PROTO_PUTSTATIONGIFTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72D5240)
#define PROTO_PUTSTATIONGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72D59C0)
#define PROTO_PUTSTATIONGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72D5020)
#define PROTO_PUTSTATIONGIFTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72D5470)
#define PROTO_PUTSTATIONGIFTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72D59A0)
#define PROTO_PUTSTATIONGIFTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72D55D0)
#define PROTO_PUTSTATIONGIFTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x72D52D0)
#define PROTO_PUTSTATIONGIFTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x72D53A0)
#define PROTO_PUTSTATIONGIFTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72D5950)
#define PROTO_PUTSTATIONGIFTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x72D5170)

namespace Proto
{
	inline static constexpr unsigned int PutStationGiftRsp_TypeDefinitionIndex = 36970;

	class PutStationGiftRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PutStationGiftRsp_TypeDefinitionIndex)->GetStaticField(0x19EA0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PutStationGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PutStationGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PutStationGiftRsp* CreateInstance()
		{
			return ((::Proto::PutStationGiftRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PutStationGiftRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PutStationGiftRsp*&))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PutStationGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PutStationGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PutStationGiftRsp* Clone()
		{
			return ((::Proto::PutStationGiftRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PutStationGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PutStationGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PutStationGiftRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PutStationGiftRsp*&))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PutStationGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PutStationGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}

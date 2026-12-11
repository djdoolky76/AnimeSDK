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

#define PROTO_COFFEERPPICKUPCOFFEERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7206810)
#define PROTO_COFFEERPPICKUPCOFFEERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7207030)
#define PROTO_COFFEERPPICKUPCOFFEERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7206770)
#define PROTO_COFFEERPPICKUPCOFFEERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7206C50)
#define PROTO_COFFEERPPICKUPCOFFEERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7206850)
#define PROTO_COFFEERPPICKUPCOFFEERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7206BB0)
#define PROTO_COFFEERPPICKUPCOFFEERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7206970)
#define PROTO_COFFEERPPICKUPCOFFEERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7206A90)
#define PROTO_COFFEERPPICKUPCOFFEERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7207130)
#define PROTO_COFFEERPPICKUPCOFFEERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7206800)
#define PROTO_COFFEERPPICKUPCOFFEERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7207170)
#define PROTO_COFFEERPPICKUPCOFFEERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72070B0)
#define PROTO_COFFEERPPICKUPCOFFEERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7206D70)
#define PROTO_COFFEERPPICKUPCOFFEERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7206900)
#define PROTO_COFFEERPPICKUPCOFFEERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72070D0)
#define PROTO_COFFEERPPICKUPCOFFEERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7206EE0)
#define PROTO_COFFEERPPICKUPCOFFEERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7206A50)
#define PROTO_COFFEERPPICKUPCOFFEERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72070C0)
#define PROTO_COFFEERPPICKUPCOFFEERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7206EB0)
#define PROTO_COFFEERPPICKUPCOFFEERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7206820)
#define PROTO_COFFEERPPICKUPCOFFEERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7206980)
#define PROTO_COFFEERPPICKUPCOFFEERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7206E70)
#define PROTO_COFFEERPPICKUPCOFFEERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7206950)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpPickUpCoffeeRsp_TypeDefinitionIndex = 36557;

	class CoffeeRpPickUpCoffeeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpPickUpCoffeeRsp_TypeDefinitionIndex)->GetStaticField(0x1D158, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CoffeeRpPickUpCoffeeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPickUpCoffeeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CoffeeRpPickUpCoffeeRsp* CreateInstance()
		{
			return ((::Proto::CoffeeRpPickUpCoffeeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CoffeeRpPickUpCoffeeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpPickUpCoffeeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpPickUpCoffeeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPickUpCoffeeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CoffeeRpPickUpCoffeeRsp* Clone()
		{
			return ((::Proto::CoffeeRpPickUpCoffeeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CoffeeRpPickUpCoffeeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPickUpCoffeeRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpPickUpCoffeeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpPickUpCoffeeRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CoffeeRpPickUpCoffeeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPickUpCoffeeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPPICKUPCOFFEERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

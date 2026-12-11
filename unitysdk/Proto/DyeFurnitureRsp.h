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

#define PROTO_DYEFURNITURERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C2FFF0)
#define PROTO_DYEFURNITURERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C30240)
#define PROTO_DYEFURNITURERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C2FC90)
#define PROTO_DYEFURNITURERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C30500)
#define PROTO_DYEFURNITURERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C303A0)
#define PROTO_DYEFURNITURERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C30450)
#define PROTO_DYEFURNITURERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C2FFE0)
#define PROTO_DYEFURNITURERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C2FD70)
#define PROTO_DYEFURNITURERSP_GET_NEWFURNITUREGUID_OFFSET UNITYSDK_OFFSET(0x6C308A0)
#define PROTO_DYEFURNITURERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C2FC50)
#define PROTO_DYEFURNITURERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C2FC40)
#define PROTO_DYEFURNITURERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C30800)
#define PROTO_DYEFURNITURERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C306D0)
#define PROTO_DYEFURNITURERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C30590)
#define PROTO_DYEFURNITURERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C301F0)
#define PROTO_DYEFURNITURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C30820)
#define PROTO_DYEFURNITURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C30030)
#define PROTO_DYEFURNITURERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C2FD30)
#define PROTO_DYEFURNITURERSP_SET_NEWFURNITUREGUID_OFFSET UNITYSDK_OFFSET(0x6C2FFD0)
#define PROTO_DYEFURNITURERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C2FC30)
#define PROTO_DYEFURNITURERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C306A0)
#define PROTO_DYEFURNITURERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C30000)
#define PROTO_DYEFURNITURERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C2FF00)
#define PROTO_DYEFURNITURERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C2FEE0)
#define PROTO_DYEFURNITURERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C2FE90)

namespace Proto
{
	inline static constexpr unsigned int DyeFurnitureRsp_TypeDefinitionIndex = 33799;

	class DyeFurnitureRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DyeFurnitureRsp_TypeDefinitionIndex)->GetStaticField(0x19D40, 2);
		}
		::System::UInt64 newFurnitureGuid_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::DyeFurnitureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DyeFurnitureRsp*))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NewFurnitureGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_SET_NEWFURNITUREGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::DyeFurnitureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DyeFurnitureRsp*))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::DyeFurnitureRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DyeFurnitureRsp*&))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::DyeFurnitureRsp* CreateInstance()
		{
			return ((::Proto::DyeFurnitureRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::DyeFurnitureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DyeFurnitureRsp*))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::DyeFurnitureRsp* Clone()
		{
			return ((::Proto::DyeFurnitureRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DyeFurnitureRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DyeFurnitureRsp*&))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::DyeFurnitureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DyeFurnitureRsp*))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_NewFurnitureGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITURERSP_GET_NEWFURNITUREGUID_OFFSET))(this);
		}
	};
}

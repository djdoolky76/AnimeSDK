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

#define PROTO_PACKGIFTBOXRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73546A0)
#define PROTO_PACKGIFTBOXRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7354740)
#define PROTO_PACKGIFTBOXRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7354BD0)
#define PROTO_PACKGIFTBOXRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73548D0)
#define PROTO_PACKGIFTBOXRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7354580)
#define PROTO_PACKGIFTBOXRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7354B20)
#define PROTO_PACKGIFTBOXRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7354AC0)
#define PROTO_PACKGIFTBOXRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7354330)
#define PROTO_PACKGIFTBOXRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7354AD0)
#define PROTO_PACKGIFTBOXRSP_GET_RESULTITEMGUID_OFFSET UNITYSDK_OFFSET(0x7354730)
#define PROTO_PACKGIFTBOXRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7354E50)
#define PROTO_PACKGIFTBOXRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7354E30)
#define PROTO_PACKGIFTBOXRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7354450)
#define PROTO_PACKGIFTBOXRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7354960)
#define PROTO_PACKGIFTBOXRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7354630)
#define PROTO_PACKGIFTBOXRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73546B0)
#define PROTO_PACKGIFTBOXRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7354C70)
#define PROTO_PACKGIFTBOXRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7354F60)
#define PROTO_PACKGIFTBOXRSP_SET_RESULTITEMGUID_OFFSET UNITYSDK_OFFSET(0x7354320)
#define PROTO_PACKGIFTBOXRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7354B10)
#define PROTO_PACKGIFTBOXRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7354F30)
#define PROTO_PACKGIFTBOXRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73548A0)
#define PROTO_PACKGIFTBOXRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7354E60)
#define PROTO_PACKGIFTBOXRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7354A70)
#define PROTO_PACKGIFTBOXRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7354680)

namespace Proto
{
	inline static constexpr unsigned int PackGiftBoxRsp_TypeDefinitionIndex = 27238;

	class PackGiftBoxRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PackGiftBoxRsp_TypeDefinitionIndex)->GetStaticField(0x1DA68, 2);
		}
		::System::UInt64 resultItemGuid_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PackGiftBoxRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackGiftBoxRsp*))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ResultItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_SET_RESULTITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PackGiftBoxRsp* CreateInstance()
		{
			return ((::Proto::PackGiftBoxRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_ResultItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_GET_RESULTITEMGUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PackGiftBoxRsp* Clone()
		{
			return ((::Proto::PackGiftBoxRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PackGiftBoxRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PackGiftBoxRsp*))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PackGiftBoxRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackGiftBoxRsp*&))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::PackGiftBoxRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackGiftBoxRsp*))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PackGiftBoxRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PackGiftBoxRsp*&))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::PackGiftBoxRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackGiftBoxRsp*))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}

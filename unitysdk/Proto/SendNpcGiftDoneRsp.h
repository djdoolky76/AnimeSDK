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

#define PROTO_SENDNPCGIFTDONERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AAC810)
#define PROTO_SENDNPCGIFTDONERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AACD00)
#define PROTO_SENDNPCGIFTDONERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AAC500)
#define PROTO_SENDNPCGIFTDONERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6AAC9B0)
#define PROTO_SENDNPCGIFTDONERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AAC5B0)
#define PROTO_SENDNPCGIFTDONERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AAC460)
#define PROTO_SENDNPCGIFTDONERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AAC5A0)
#define PROTO_SENDNPCGIFTDONERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AAC300)
#define PROTO_SENDNPCGIFTDONERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AAC420)
#define PROTO_SENDNPCGIFTDONERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6AAC6D0)
#define PROTO_SENDNPCGIFTDONERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AAC6E0)
#define PROTO_SENDNPCGIFTDONERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AAC590)
#define PROTO_SENDNPCGIFTDONERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AACAD0)
#define PROTO_SENDNPCGIFTDONERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AAC660)
#define PROTO_SENDNPCGIFTDONERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AACCA0)
#define PROTO_SENDNPCGIFTDONERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AAC860)
#define PROTO_SENDNPCGIFTDONERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AAC2C0)
#define PROTO_SENDNPCGIFTDONERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6AACD80)
#define PROTO_SENDNPCGIFTDONERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AACD90)
#define PROTO_SENDNPCGIFTDONERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AACDC0)
#define PROTO_SENDNPCGIFTDONERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AACBD0)
#define PROTO_SENDNPCGIFTDONERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AAC6B0)
#define PROTO_SENDNPCGIFTDONERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6AAC820)

namespace Proto
{
	inline static constexpr unsigned int SendNpcGiftDoneRsp_TypeDefinitionIndex = 33219;

	class SendNpcGiftDoneRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SendNpcGiftDoneRsp_TypeDefinitionIndex)->GetStaticField(0x14098, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::SendNpcGiftDoneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftDoneRsp*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SendNpcGiftDoneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftDoneRsp*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::SendNpcGiftDoneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftDoneRsp*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SendNpcGiftDoneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SendNpcGiftDoneRsp*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SendNpcGiftDoneRsp* CreateInstance()
		{
			return ((::Proto::SendNpcGiftDoneRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SendNpcGiftDoneRsp* Clone()
		{
			return ((::Proto::SendNpcGiftDoneRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SendNpcGiftDoneRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SendNpcGiftDoneRsp*&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SendNpcGiftDoneRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftDoneRsp*&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTDONERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

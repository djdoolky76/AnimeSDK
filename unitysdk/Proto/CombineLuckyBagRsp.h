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

#define PROTO_COMBINELUCKYBAGRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71C9860)
#define PROTO_COMBINELUCKYBAGRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71C96A0)
#define PROTO_COMBINELUCKYBAGRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71C9610)
#define PROTO_COMBINELUCKYBAGRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71C98D0)
#define PROTO_COMBINELUCKYBAGRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71C9D20)
#define PROTO_COMBINELUCKYBAGRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71C9B20)
#define PROTO_COMBINELUCKYBAGRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71C9E20)
#define PROTO_COMBINELUCKYBAGRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71C94B0)
#define PROTO_COMBINELUCKYBAGRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71C9360)
#define PROTO_COMBINELUCKYBAGRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71C95D0)
#define PROTO_COMBINELUCKYBAGRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71C9D10)
#define PROTO_COMBINELUCKYBAGRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71C9720)
#define PROTO_COMBINELUCKYBAGRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71C99F0)
#define PROTO_COMBINELUCKYBAGRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71C9DD0)
#define PROTO_COMBINELUCKYBAGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71C9E30)
#define PROTO_COMBINELUCKYBAGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71C9BC0)
#define PROTO_COMBINELUCKYBAGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71C9470)
#define PROTO_COMBINELUCKYBAGRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71C9850)
#define PROTO_COMBINELUCKYBAGRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71C95E0)
#define PROTO_COMBINELUCKYBAGRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71C9AF0)
#define PROTO_COMBINELUCKYBAGRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71C93A0)
#define PROTO_COMBINELUCKYBAGRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71C98B0)
#define PROTO_COMBINELUCKYBAGRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71C9870)

namespace Proto
{
	inline static constexpr unsigned int CombineLuckyBagRsp_TypeDefinitionIndex = 36401;

	class CombineLuckyBagRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CombineLuckyBagRsp_TypeDefinitionIndex)->GetStaticField(0x16048, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CombineLuckyBagRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CombineLuckyBagRsp*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CombineLuckyBagRsp* Clone()
		{
			return ((::Proto::CombineLuckyBagRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CombineLuckyBagRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CombineLuckyBagRsp*&))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::CombineLuckyBagRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CombineLuckyBagRsp*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CombineLuckyBagRsp* CreateInstance()
		{
			return ((::Proto::CombineLuckyBagRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CombineLuckyBagRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CombineLuckyBagRsp*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CombineLuckyBagRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CombineLuckyBagRsp*&))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::CombineLuckyBagRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CombineLuckyBagRsp*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

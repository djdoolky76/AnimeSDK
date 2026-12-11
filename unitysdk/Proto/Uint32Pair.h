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

#define PROTO_UINT32PAIR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F2FE80)
#define PROTO_UINT32PAIR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F2FAA0)
#define PROTO_UINT32PAIR_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F2F6A0)
#define PROTO_UINT32PAIR_CLONE_OFFSET UNITYSDK_OFFSET(0x7F2FEF0)
#define PROTO_UINT32PAIR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F2F9F0)
#define PROTO_UINT32PAIR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F2F5F0)
#define PROTO_UINT32PAIR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F2FCE0)
#define PROTO_UINT32PAIR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F2F870)
#define PROTO_UINT32PAIR_GET_KEY_OFFSET UNITYSDK_OFFSET(0x7F2FE40)
#define PROTO_UINT32PAIR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F2FBA0)
#define PROTO_UINT32PAIR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x7F2F740)
#define PROTO_UINT32PAIR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F2FE20)
#define PROTO_UINT32PAIR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F2FCF0)
#define PROTO_UINT32PAIR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F2FBD0)
#define PROTO_UINT32PAIR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F2F990)
#define PROTO_UINT32PAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F2F7F0)
#define PROTO_UINT32PAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F2FFB0)
#define PROTO_UINT32PAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F2FEC0)
#define PROTO_UINT32PAIR_SET_KEY_OFFSET UNITYSDK_OFFSET(0x7F2F730)
#define PROTO_UINT32PAIR_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x7F2F9E0)
#define PROTO_UINT32PAIR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F2FE90)
#define PROTO_UINT32PAIR_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F2FE50)
#define PROTO_UINT32PAIR__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F2F750)
#define PROTO_UINT32PAIR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F2FF60)
#define PROTO_UINT32PAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x7F2FA80)

namespace Proto
{
	inline static constexpr unsigned int Uint32Pair_TypeDefinitionIndex = 39799;

	class Uint32Pair : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Uint32Pair_TypeDefinitionIndex)->GetStaticField(0x17258, 2);
		}
		::System::UInt32 key_; // 0x20
		::System::UInt32 value_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::Uint32Pair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Uint32Pair*))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::Uint32Pair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Uint32Pair*))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Key(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Value()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_GET_VALUE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::Uint32Pair*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Uint32Pair*&))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Value(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::Uint32Pair* CreateInstance()
		{
			return ((::Proto::Uint32Pair*(*)())((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::Uint32Pair*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Uint32Pair*&))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::Uint32Pair* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Uint32Pair*))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::Uint32Pair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Uint32Pair*))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Key()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_GET_KEY_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::Uint32Pair* Clone()
		{
			return ((::Proto::Uint32Pair*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UINT32PAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

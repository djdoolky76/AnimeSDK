#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/Variant_ValueOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_VARIANT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68DE5B0)
#define PROTO_VARIANT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68DEF10)
#define PROTO_VARIANT_CLEARVALUE_OFFSET UNITYSDK_OFFSET(0x68DF990)
#define PROTO_VARIANT_CLEAR_OFFSET UNITYSDK_OFFSET(0x68DF330)
#define PROTO_VARIANT_CLONE_OFFSET UNITYSDK_OFFSET(0x68DF110)
#define PROTO_VARIANT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68DF9A0)
#define PROTO_VARIANT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68DE9E0)
#define PROTO_VARIANT_EQUALS_OFFSET UNITYSDK_OFFSET(0x68DEF00)
#define PROTO_VARIANT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68DE5C0)
#define PROTO_VARIANT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68DE430)
#define PROTO_VARIANT_GET_VALUEBOOL_OFFSET UNITYSDK_OFFSET(0x68DEC50)
#define PROTO_VARIANT_GET_VALUECASE_OFFSET UNITYSDK_OFFSET(0x68DFA40)
#define PROTO_VARIANT_GET_VALUEFLOAT_OFFSET UNITYSDK_OFFSET(0x68DED10)
#define PROTO_VARIANT_GET_VALUEINT_OFFSET UNITYSDK_OFFSET(0x68DEBA0)
#define PROTO_VARIANT_GET_VALUEUINT_OFFSET UNITYSDK_OFFSET(0x68DE4A0)
#define PROTO_VARIANT_GET_VALUEULONG_OFFSET UNITYSDK_OFFSET(0x68DE6B0)
#define PROTO_VARIANT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68DEA90)
#define PROTO_VARIANT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68DE790)
#define PROTO_VARIANT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68DE8F0)
#define PROTO_VARIANT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68DE460)
#define PROTO_VARIANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68DF3D0)
#define PROTO_VARIANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68DF550)
#define PROTO_VARIANT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68DEED0)
#define PROTO_VARIANT_SET_VALUEBOOL_OFFSET UNITYSDK_OFFSET(0x68DE680)
#define PROTO_VARIANT_SET_VALUEFLOAT_OFFSET UNITYSDK_OFFSET(0x68DEDD0)
#define PROTO_VARIANT_SET_VALUEINT_OFFSET UNITYSDK_OFFSET(0x68DE580)
#define PROTO_VARIANT_SET_VALUEUINT_OFFSET UNITYSDK_OFFSET(0x68DEE00)
#define PROTO_VARIANT_SET_VALUEULONG_OFFSET UNITYSDK_OFFSET(0x68DE8C0)
#define PROTO_VARIANT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68DE550)
#define PROTO_VARIANT_WRITETO_OFFSET UNITYSDK_OFFSET(0x68DFA10)
#define PROTO_VARIANT__CCTOR_OFFSET UNITYSDK_OFFSET(0x68DEE30)
#define PROTO_VARIANT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68DF200)
#define PROTO_VARIANT__CTOR_OFFSET UNITYSDK_OFFSET(0x68DE770)

namespace Proto
{
	inline static constexpr unsigned int Variant_TypeDefinitionIndex = 32055;

	class Variant : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Variant_TypeDefinitionIndex)->GetStaticField(0xBAE0, 2);
		}
		::System::Object* value_; // 0x20
		::Proto::Variant_ValueOneofCase valueCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VARIANT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::Variant* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Variant*))((::PBYTE)hIl2Cpp + PROTO_VARIANT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VARIANT_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::Variant*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Variant*&))((::PBYTE)hIl2Cpp + PROTO_VARIANT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ValueUint()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANT_GET_VALUEUINT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ValueInt(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VARIANT_SET_VALUEINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VARIANT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VARIANT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ValueBool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_VARIANT_SET_VALUEBOOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_ValueUlong()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANT_GET_VALUEULONG_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VARIANT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ValueUlong(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_VARIANT_SET_VALUEULONG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::Variant*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Variant*&))((::PBYTE)hIl2Cpp + PROTO_VARIANT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::Variant* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Variant*))((::PBYTE)hIl2Cpp + PROTO_VARIANT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_ValueInt()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANT_GET_VALUEINT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ValueFloat(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_VARIANT_SET_VALUEFLOAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::Variant* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Variant*))((::PBYTE)hIl2Cpp + PROTO_VARIANT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANT_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::Variant* Clone()
		{
			return ((::Proto::Variant*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANT_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VARIANT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VARIANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ValueUint(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VARIANT_SET_VALUEUINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VARIANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_ValueFloat()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANT_GET_VALUEFLOAT_OFFSET))(this);
		}

		::System::Void ClearValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANT_CLEARVALUE_OFFSET))(this);
		}

		static ::Proto::Variant* CreateInstance()
		{
			return ((::Proto::Variant*(*)())((::PBYTE)hIl2Cpp + PROTO_VARIANT_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_ValueBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANT_GET_VALUEBOOL_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VARIANT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::Variant* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Variant*))((::PBYTE)hIl2Cpp + PROTO_VARIANT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::Variant_ValueOneofCase get_ValueCase()
		{
			return ((::Proto::Variant_ValueOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANT_GET_VALUECASE_OFFSET))(this);
		}
	};
}

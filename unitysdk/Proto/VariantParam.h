#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/VariantParam_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_VARIANTPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8232BE0)
#define PROTO_VARIANTPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8232880)
#define PROTO_VARIANTPARAM_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x8232F70)
#define PROTO_VARIANTPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x8232E80)
#define PROTO_VARIANTPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x8232F20)
#define PROTO_VARIANTPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82326A0)
#define PROTO_VARIANTPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8232550)
#define PROTO_VARIANTPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x8232C20)
#define PROTO_VARIANTPARAM_GET_BOOLVALUE_OFFSET UNITYSDK_OFFSET(0x8232220)
#define PROTO_VARIANTPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8232FB0)
#define PROTO_VARIANTPARAM_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x8232630)
#define PROTO_VARIANTPARAM_GET_DOUBLEVALUE_OFFSET UNITYSDK_OFFSET(0x8232120)
#define PROTO_VARIANTPARAM_GET_FLOATVALUE_OFFSET UNITYSDK_OFFSET(0x8232060)
#define PROTO_VARIANTPARAM_GET_I32VALUE_OFFSET UNITYSDK_OFFSET(0x82322E0)
#define PROTO_VARIANTPARAM_GET_INTVALUE_OFFSET UNITYSDK_OFFSET(0x8231FA0)
#define PROTO_VARIANTPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8232BF0)
#define PROTO_VARIANTPARAM_GET_STRINGVALUE_OFFSET UNITYSDK_OFFSET(0x82321E0)
#define PROTO_VARIANTPARAM_GET_U32VALUE_OFFSET UNITYSDK_OFFSET(0x8232390)
#define PROTO_VARIANTPARAM_GET_UINTVALUE_OFFSET UNITYSDK_OFFSET(0x8231EE0)
#define PROTO_VARIANTPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82331A0)
#define PROTO_VARIANTPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8233070)
#define PROTO_VARIANTPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8232440)
#define PROTO_VARIANTPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8232730)
#define PROTO_VARIANTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8233360)
#define PROTO_VARIANTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8231840)
#define PROTO_VARIANTPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8232F80)
#define PROTO_VARIANTPARAM_SET_BOOLVALUE_OFFSET UNITYSDK_OFFSET(0x8232820)
#define PROTO_VARIANTPARAM_SET_DOUBLEVALUE_OFFSET UNITYSDK_OFFSET(0x8232670)
#define PROTO_VARIANTPARAM_SET_FLOATVALUE_OFFSET UNITYSDK_OFFSET(0x8232640)
#define PROTO_VARIANTPARAM_SET_I32VALUE_OFFSET UNITYSDK_OFFSET(0x82327A0)
#define PROTO_VARIANTPARAM_SET_INTVALUE_OFFSET UNITYSDK_OFFSET(0x8232850)
#define PROTO_VARIANTPARAM_SET_STRINGVALUE_OFFSET UNITYSDK_OFFSET(0x82327D0)
#define PROTO_VARIANTPARAM_SET_U32VALUE_OFFSET UNITYSDK_OFFSET(0x8232E50)
#define PROTO_VARIANTPARAM_SET_UINTVALUE_OFFSET UNITYSDK_OFFSET(0x8232E20)
#define PROTO_VARIANTPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8232600)
#define PROTO_VARIANTPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x8232BB0)
#define PROTO_VARIANTPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x8233610)
#define PROTO_VARIANTPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8232C30)
#define PROTO_VARIANTPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x8232780)

namespace Proto
{
	inline static constexpr unsigned int VariantParam_TypeDefinitionIndex = 28396;

	class VariantParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VariantParam_TypeDefinitionIndex)->GetStaticField(0x1B978, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::VariantParam_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::VariantParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VariantParam*))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::VariantParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VariantParam*&))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_TOSTRING_OFFSET))(this);
		}

		::Proto::VariantParam_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::VariantParam_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void set_FloatValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_SET_FLOATVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DoubleValue(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_SET_DOUBLEVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_I32Value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_GET_I32VALUE_OFFSET))(this);
		}

		static ::Proto::VariantParam* CreateInstance()
		{
			return ((::Proto::VariantParam*(*)())((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_I32Value(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_SET_I32VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StringValue(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_SET_STRINGVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BoolValue(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_SET_BOOLVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IntValue(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_SET_INTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::VariantParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VariantParam*))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::VariantParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VariantParam*))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_U32Value()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_GET_U32VALUE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::VariantParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VariantParam*&))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::VariantParam* Clone()
		{
			return ((::Proto::VariantParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_CLONE_OFFSET))(this);
		}

		::System::Int64 get_IntValue()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_GET_INTVALUE_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_CLEARDETAIL_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_BoolValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_GET_BOOLVALUE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::VariantParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VariantParam*))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Single get_FloatValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_GET_FLOATVALUE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_U32Value(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_SET_U32VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double get_DoubleValue()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_GET_DOUBLEVALUE_OFFSET))(this);
		}

		::System::UInt64 get_UintValue()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_GET_UINTVALUE_OFFSET))(this);
		}

		::System::String* get_StringValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_GET_STRINGVALUE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_UintValue(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_VARIANTPARAM_SET_UINTVALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PropValue_ValueOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PROPVALUE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC3FD0)
#define PROTO_PROPVALUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BC33C0)
#define PROTO_PROPVALUE_CLEARVALUE_OFFSET UNITYSDK_OFFSET(0x6BC4330)
#define PROTO_PROPVALUE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BC3D00)
#define PROTO_PROPVALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x6BC35E0)
#define PROTO_PROPVALUE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC3E90)
#define PROTO_PROPVALUE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BC3780)
#define PROTO_PROPVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BC3DA0)
#define PROTO_PROPVALUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC3BE0)
#define PROTO_PROPVALUE_GET_FVAL_OFFSET UNITYSDK_OFFSET(0x6BC32D0)
#define PROTO_PROPVALUE_GET_IVAL_OFFSET UNITYSDK_OFFSET(0x6BC31E0)
#define PROTO_PROPVALUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BC3E50)
#define PROTO_PROPVALUE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6BC3E40)
#define PROTO_PROPVALUE_GET_VALUECASE_OFFSET UNITYSDK_OFFSET(0x6BC3F90)
#define PROTO_PROPVALUE_GET_VAL_OFFSET UNITYSDK_OFFSET(0x6BC3840)
#define PROTO_PROPVALUE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BC40F0)
#define PROTO_PROPVALUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC3DB0)
#define PROTO_PROPVALUE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BC3650)
#define PROTO_PROPVALUE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC3F40)
#define PROTO_PROPVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC3FE0)
#define PROTO_PROPVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC3850)
#define PROTO_PROPVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC4340)
#define PROTO_PROPVALUE_SET_FVAL_OFFSET UNITYSDK_OFFSET(0x6BC3390)
#define PROTO_PROPVALUE_SET_IVAL_OFFSET UNITYSDK_OFFSET(0x6BC32A0)
#define PROTO_PROPVALUE_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x6BC3770)
#define PROTO_PROPVALUE_SET_VAL_OFFSET UNITYSDK_OFFSET(0x6BC4320)
#define PROTO_PROPVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BC4220)
#define PROTO_PROPVALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BC3FA0)
#define PROTO_PROPVALUE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BC4250)
#define PROTO_PROPVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BC31C0)
#define PROTO_PROPVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x6BC3110)

namespace Proto
{
	inline static constexpr unsigned int PropValue_TypeDefinitionIndex = 33579;

	class PropValue : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PropValue_TypeDefinitionIndex)->GetStaticField(0x198F0, 2);
		}
		::System::Object* value_; // 0x20
		::System::Int64 val_; // 0x28
		::Proto::PropValue_ValueOneofCase valueCase_; // 0x30
		::System::UInt32 type_; // 0x34

		::System::Void _ctor(::Proto::PropValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PropValue*))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PROPVALUE__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::PropValue* Clone()
		{
			return ((::Proto::PropValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_CLONE_OFFSET))(this);
		}

		::System::Void set_Type(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PropValue*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PropValue*&))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int64 get_Val()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_GET_VAL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Fval(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_SET_FVAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_Ival()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_GET_IVAL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PropValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PropValue*))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::PropValue* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PropValue*))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::PropValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PropValue*))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_GET_TYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_GET_PARSER_OFFSET))();
		}

		static ::Proto::PropValue* CreateInstance()
		{
			return ((::Proto::PropValue*(*)())((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_CREATEINSTANCE_OFFSET))();
		}

		::Proto::PropValue_ValueOneofCase get_ValueCase()
		{
			return ((::Proto::PropValue_ValueOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_GET_VALUECASE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Ival(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_SET_IVAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Val(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_SET_VAL_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PropValue*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PropValue*&))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Single get_Fval()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_GET_FVAL_OFFSET))(this);
		}

		::System::Void ClearValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_CLEARVALUE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROPVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}

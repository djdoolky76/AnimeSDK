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

#define PROTO_GMPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C64BB0)
#define PROTO_GMPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C647E0)
#define PROTO_GMPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C64990)
#define PROTO_GMPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x7C64ED0)
#define PROTO_GMPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C64CE0)
#define PROTO_GMPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C645C0)
#define PROTO_GMPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C64E80)
#define PROTO_GMPARAM_GET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x7C64B70)
#define PROTO_GMPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C64BC0)
#define PROTO_GMPARAM_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x7C64DF0)
#define PROTO_GMPARAM_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7C65380)
#define PROTO_GMPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C64E90)
#define PROTO_GMPARAM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x7C64980)
#define PROTO_GMPARAM_GET_VALUEDROPDOWN_OFFSET UNITYSDK_OFFSET(0x7C646A0)
#define PROTO_GMPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C65290)
#define PROTO_GMPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C646B0)
#define PROTO_GMPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C64480)
#define PROTO_GMPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C64430)
#define PROTO_GMPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C64FA0)
#define PROTO_GMPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C65390)
#define PROTO_GMPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C65310)
#define PROTO_GMPARAM_SET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x7C65240)
#define PROTO_GMPARAM_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x7C64A40)
#define PROTO_GMPARAM_SET_NAME_OFFSET UNITYSDK_OFFSET(0x7C64B20)
#define PROTO_GMPARAM_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x7C651A0)
#define PROTO_GMPARAM_SET_VALUEDROPDOWN_OFFSET UNITYSDK_OFFSET(0x7C651F0)
#define PROTO_GMPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C65350)
#define PROTO_GMPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C64B80)
#define PROTO_GMPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C64A50)
#define PROTO_GMPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C64DC0)
#define PROTO_GMPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x7C64E00)

namespace Proto
{
	inline static constexpr unsigned int GMParam_TypeDefinitionIndex = 38478;

	class GMParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GMParam_TypeDefinitionIndex)->GetStaticField(0x19738, 2);
		}
		::System::String* valuedropdown_; // 0x20
		::System::String* defaultvalue_; // 0x28
		::System::String* type_; // 0x30
		::System::String* name_; // 0x38
		::System::UInt32 index_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GMPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::GMParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMParam*))((::PBYTE)hIl2Cpp + PROTO_GMPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMPARAM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GMParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GMParam*&))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::GMParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMParam*&))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Valuedropdown()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_GET_VALUEDROPDOWN_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* get_Type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_GET_TYPE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Defaultvalue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_GET_DEFAULTVALUE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GMPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::GMParam* CreateInstance()
		{
			return ((::Proto::GMParam*(*)())((::PBYTE)hIl2Cpp + PROTO_GMPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_Index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_GET_INDEX_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GMParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GMParam*))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GMPARAM_GET_PARSER_OFFSET))();
		}

		::Proto::GMParam* Clone()
		{
			return ((::Proto::GMParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::GMParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMParam*))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_GET_NAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::GMParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMParam*))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Valuedropdown(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_SET_VALUEDROPDOWN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Type(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Defaultvalue(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMPARAM_SET_DEFAULTVALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}

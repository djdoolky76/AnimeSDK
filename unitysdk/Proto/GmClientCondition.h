#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Condition; }
namespace System { class String; }

#define PROTO_GMCLIENTCONDITION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70F2AE0)
#define PROTO_GMCLIENTCONDITION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70F3170)
#define PROTO_GMCLIENTCONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0x70F2820)
#define PROTO_GMCLIENTCONDITION_CLONE_OFFSET UNITYSDK_OFFSET(0x70F3440)
#define PROTO_GMCLIENTCONDITION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70F2EE0)
#define PROTO_GMCLIENTCONDITION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70F2670)
#define PROTO_GMCLIENTCONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x70F31F0)
#define PROTO_GMCLIENTCONDITION_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x70F2ED0)
#define PROTO_GMCLIENTCONDITION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70F3240)
#define PROTO_GMCLIENTCONDITION_GET_JSON_OFFSET UNITYSDK_OFFSET(0x70F34D0)
#define PROTO_GMCLIENTCONDITION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70F33D0)
#define PROTO_GMCLIENTCONDITION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70F2C00)
#define PROTO_GMCLIENTCONDITION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70F2960)
#define PROTO_GMCLIENTCONDITION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70F3360)
#define PROTO_GMCLIENTCONDITION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70F2F90)
#define PROTO_GMCLIENTCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70F2AF0)
#define PROTO_GMCLIENTCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70F2D40)
#define PROTO_GMCLIENTCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70F3200)
#define PROTO_GMCLIENTCONDITION_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0x70F2D30)
#define PROTO_GMCLIENTCONDITION_SET_JSON_OFFSET UNITYSDK_OFFSET(0x70F2A90)
#define PROTO_GMCLIENTCONDITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70F3410)
#define PROTO_GMCLIENTCONDITION_WRITETO_OFFSET UNITYSDK_OFFSET(0x70F2EA0)
#define PROTO_GMCLIENTCONDITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x70F30A0)
#define PROTO_GMCLIENTCONDITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70F2FE0)
#define PROTO_GMCLIENTCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x70F3000)

namespace Proto
{
	inline static constexpr unsigned int GmClientCondition_TypeDefinitionIndex = 35868;

	class GmClientCondition : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GmClientCondition_TypeDefinitionIndex)->GetStaticField(0x17508, 2);
		}
		::System::String* json_; // 0x20
		::Proto::Condition* condition_; // 0x28

		::System::Void _ctor(::Proto::GmClientCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmClientCondition*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GmClientCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmClientCondition*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::GmClientCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmClientCondition*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Condition(::Proto::Condition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_SET_CONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Condition* get_Condition()
		{
			return ((::Proto::Condition*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_GET_CONDITION_OFFSET))(this);
		}

		static ::Proto::GmClientCondition* CreateInstance()
		{
			return ((::Proto::GmClientCondition*(*)())((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GmClientCondition* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GmClientCondition*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GmClientCondition*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmClientCondition*&))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_GET_PARSER_OFFSET))();
		}

		::System::Void set_Json(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_SET_JSON_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GmClientCondition*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GmClientCondition*&))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::GmClientCondition* Clone()
		{
			return ((::Proto::GmClientCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_CLONE_OFFSET))(this);
		}

		::System::String* get_Json()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITION_GET_JSON_OFFSET))(this);
		}
	};
}

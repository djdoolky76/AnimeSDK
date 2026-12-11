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

#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68AAC10)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68AAF20)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x68AAA00)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x68A61A0)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68A2FC0)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68AA950)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x68AADA0)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68AAB30)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_GET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68AAD80)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68AAB00)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68AAFF0)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68A3070)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68AAC70)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68AAA90)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68AB120)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68AAE10)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68AABE0)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_SET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68AAD90)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68AADB0)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x68AADE0)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x68AB180)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68AAC20)
#define PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x68AAAE0)

namespace Proto
{
	inline static constexpr unsigned int MitaiDecorationOrder_Types_FinishState_TypeDefinitionIndex = 31932;

	class MitaiDecorationOrder_Types_FinishState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_Types_FinishState_TypeDefinitionIndex)->GetStaticField(0x17640, 2);
		}
		::System::Int64 finishTimestamp_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MitaiDecorationOrder_Types_FinishState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_FinishState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MitaiDecorationOrder_Types_FinishState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_FinishState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::MitaiDecorationOrder_Types_FinishState* CreateInstance()
		{
			return ((::Proto::MitaiDecorationOrder_Types_FinishState*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MitaiDecorationOrder_Types_FinishState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MitaiDecorationOrder_Types_FinishState*&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MitaiDecorationOrder_Types_FinishState* Clone()
		{
			return ((::Proto::MitaiDecorationOrder_Types_FinishState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MitaiDecorationOrder_Types_FinishState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_FinishState*&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int64 get_FinishTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_GET_FINISHTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_FinishTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_SET_FINISHTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MitaiDecorationOrder_Types_FinishState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_FinishState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MitaiDecorationOrder_Types_FinishState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_FinishState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_FINISHSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

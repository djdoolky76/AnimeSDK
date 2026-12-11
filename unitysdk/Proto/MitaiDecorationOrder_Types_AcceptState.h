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

#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68AA1D0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68AA560)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x68A9FC0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x68A5F50)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68A2BA0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68A9F10)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x68AA380)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_GET_ACCEPTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68AA340)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68AA0F0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_GET_ISCANPASS_OFFSET UNITYSDK_OFFSET(0x68AA360)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68AA0C0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68AA650)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68A2C50)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68AA230)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68AA050)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68AA780)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68AA3F0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68AA1A0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_SET_ACCEPTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68AA350)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_SET_ISCANPASS_OFFSET UNITYSDK_OFFSET(0x68AA370)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68AA390)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x68AA3C0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x68AA800)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68AA1E0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x68AA0A0)

namespace Proto
{
	inline static constexpr unsigned int MitaiDecorationOrder_Types_AcceptState_TypeDefinitionIndex = 31930;

	class MitaiDecorationOrder_Types_AcceptState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_Types_AcceptState_TypeDefinitionIndex)->GetStaticField(0x17620, 2);
		}
		::System::Boolean isCanPass_; // 0x20
		::System::Byte _padding0[0x7];
		::System::Int64 acceptTimestamp_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MitaiDecorationOrder_Types_AcceptState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_AcceptState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MitaiDecorationOrder_Types_AcceptState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_AcceptState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::MitaiDecorationOrder_Types_AcceptState* CreateInstance()
		{
			return ((::Proto::MitaiDecorationOrder_Types_AcceptState*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MitaiDecorationOrder_Types_AcceptState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MitaiDecorationOrder_Types_AcceptState*&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MitaiDecorationOrder_Types_AcceptState* Clone()
		{
			return ((::Proto::MitaiDecorationOrder_Types_AcceptState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MitaiDecorationOrder_Types_AcceptState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_AcceptState*&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int64 get_AcceptTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_GET_ACCEPTTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_AcceptTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_SET_ACCEPTTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsCanPass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_GET_ISCANPASS_OFFSET))(this);
		}

		::System::Void set_IsCanPass(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_SET_ISCANPASS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MitaiDecorationOrder_Types_AcceptState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_AcceptState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MitaiDecorationOrder_Types_AcceptState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_AcceptState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ACCEPTSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

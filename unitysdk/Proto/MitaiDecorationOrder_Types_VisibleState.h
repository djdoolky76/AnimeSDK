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

#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68A8F00)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68A91E0)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x68A8D00)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x68A5FC0)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68A2D90)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68A8C50)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x68A9060)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68A8E20)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68A8DF0)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_GET_VISIBLETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68A9040)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68A92B0)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68A2E20)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68A8F60)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68A8D90)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68A93E0)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68A90D0)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68A8ED0)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_SET_VISIBLETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68A9050)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68A9070)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x68A90A0)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x68A9440)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68A8F10)
#define PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x68A8DD0)

namespace Proto
{
	inline static constexpr unsigned int MitaiDecorationOrder_Types_VisibleState_TypeDefinitionIndex = 31926;

	class MitaiDecorationOrder_Types_VisibleState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_Types_VisibleState_TypeDefinitionIndex)->GetStaticField(0x17680, 2);
		}
		::System::Int64 visibleTimestamp_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MitaiDecorationOrder_Types_VisibleState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_VisibleState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MitaiDecorationOrder_Types_VisibleState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_VisibleState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::MitaiDecorationOrder_Types_VisibleState* CreateInstance()
		{
			return ((::Proto::MitaiDecorationOrder_Types_VisibleState*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MitaiDecorationOrder_Types_VisibleState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MitaiDecorationOrder_Types_VisibleState*&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MitaiDecorationOrder_Types_VisibleState* Clone()
		{
			return ((::Proto::MitaiDecorationOrder_Types_VisibleState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MitaiDecorationOrder_Types_VisibleState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_VisibleState*&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int64 get_VisibleTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_GET_VISIBLETIMESTAMP_OFFSET))(this);
		}

		::System::Void set_VisibleTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_SET_VISIBLETIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MitaiDecorationOrder_Types_VisibleState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_VisibleState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MitaiDecorationOrder_Types_VisibleState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_VisibleState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_VISIBLESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

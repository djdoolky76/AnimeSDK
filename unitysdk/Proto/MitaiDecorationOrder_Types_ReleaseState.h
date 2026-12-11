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

#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68A9850)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68A9B60)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x68A9640)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x68A60A0)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68A2E70)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68A9590)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x68A99E0)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68A9770)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68A9740)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_GET_RELEASETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68A99C0)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68A9C30)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68A2F20)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68A98B0)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68A96D0)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68A9D60)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68A9A50)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68A9820)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_SET_RELEASETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68A99D0)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68A99F0)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x68A9A20)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x68A9DC0)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68A9860)
#define PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x68A9720)

namespace Proto
{
	inline static constexpr unsigned int MitaiDecorationOrder_Types_ReleaseState_TypeDefinitionIndex = 31928;

	class MitaiDecorationOrder_Types_ReleaseState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_Types_ReleaseState_TypeDefinitionIndex)->GetStaticField(0x17670, 2);
		}
		::System::Int64 releaseTimestamp_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MitaiDecorationOrder_Types_ReleaseState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_ReleaseState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MitaiDecorationOrder_Types_ReleaseState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_ReleaseState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::MitaiDecorationOrder_Types_ReleaseState* CreateInstance()
		{
			return ((::Proto::MitaiDecorationOrder_Types_ReleaseState*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MitaiDecorationOrder_Types_ReleaseState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MitaiDecorationOrder_Types_ReleaseState*&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MitaiDecorationOrder_Types_ReleaseState* Clone()
		{
			return ((::Proto::MitaiDecorationOrder_Types_ReleaseState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MitaiDecorationOrder_Types_ReleaseState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_ReleaseState*&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int64 get_ReleaseTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_GET_RELEASETIMESTAMP_OFFSET))(this);
		}

		::System::Void set_ReleaseTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_SET_RELEASETIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MitaiDecorationOrder_Types_ReleaseState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_ReleaseState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MitaiDecorationOrder_Types_ReleaseState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_ReleaseState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_RELEASESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

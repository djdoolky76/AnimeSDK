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

#define PROTO_ENTITYTRANSPORTPOINT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73C7EB0)
#define PROTO_ENTITYTRANSPORTPOINT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73C7740)
#define PROTO_ENTITYTRANSPORTPOINT_CLEAR_OFFSET UNITYSDK_OFFSET(0x73C7F40)
#define PROTO_ENTITYTRANSPORTPOINT_CLONE_OFFSET UNITYSDK_OFFSET(0x73C78A0)
#define PROTO_ENTITYTRANSPORTPOINT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73C80D0)
#define PROTO_ENTITYTRANSPORTPOINT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73C7DD0)
#define PROTO_ENTITYTRANSPORTPOINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x73C7F70)
#define PROTO_ENTITYTRANSPORTPOINT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73C7CB0)
#define PROTO_ENTITYTRANSPORTPOINT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73C7710)
#define PROTO_ENTITYTRANSPORTPOINT_GET_POINTGUID_OFFSET UNITYSDK_OFFSET(0x73C7F30)
#define PROTO_ENTITYTRANSPORTPOINT_GET_POINTID_OFFSET UNITYSDK_OFFSET(0x73C7890)
#define PROTO_ENTITYTRANSPORTPOINT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73C80B0)
#define PROTO_ENTITYTRANSPORTPOINT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73C7F80)
#define PROTO_ENTITYTRANSPORTPOINT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73C7990)
#define PROTO_ENTITYTRANSPORTPOINT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73C7EC0)
#define PROTO_ENTITYTRANSPORTPOINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73C8140)
#define PROTO_ENTITYTRANSPORTPOINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73C7AD0)
#define PROTO_ENTITYTRANSPORTPOINT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73C7C80)
#define PROTO_ENTITYTRANSPORTPOINT_SET_POINTGUID_OFFSET UNITYSDK_OFFSET(0x73C8290)
#define PROTO_ENTITYTRANSPORTPOINT_SET_POINTID_OFFSET UNITYSDK_OFFSET(0x73C7F00)
#define PROTO_ENTITYTRANSPORTPOINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73C81C0)
#define PROTO_ENTITYTRANSPORTPOINT_WRITETO_OFFSET UNITYSDK_OFFSET(0x73C7E80)
#define PROTO_ENTITYTRANSPORTPOINT__CCTOR_OFFSET UNITYSDK_OFFSET(0x73C81F0)
#define PROTO_ENTITYTRANSPORTPOINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73C7A80)
#define PROTO_ENTITYTRANSPORTPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x73C7F10)

namespace Proto
{
	inline static constexpr unsigned int EntityTransportPoint_TypeDefinitionIndex = 37206;

	class EntityTransportPoint : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityTransportPoint_TypeDefinitionIndex)->GetStaticField(0x1DD38, 2);
		}
		::System::UInt64 pointGuid_; // 0x20
		::System::UInt32 pointId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityTransportPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityTransportPoint*))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_PointId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_GET_POINTID_OFFSET))(this);
		}

		::Proto::EntityTransportPoint* Clone()
		{
			return ((::Proto::EntityTransportPoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityTransportPoint*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityTransportPoint*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityTransportPoint*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityTransportPoint*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_PointId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_SET_POINTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_PointGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_GET_POINTGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::EntityTransportPoint* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityTransportPoint*))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::EntityTransportPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityTransportPoint*))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::EntityTransportPoint* CreateInstance()
		{
			return ((::Proto::EntityTransportPoint*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::EntityTransportPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityTransportPoint*))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PointGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYTRANSPORTPOINT_SET_POINTGUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}

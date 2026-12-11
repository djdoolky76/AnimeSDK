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

#define PROTO_ENTITYSPATIALZONECUBOID_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81DC2B0)
#define PROTO_ENTITYSPATIALZONECUBOID_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81DC8C0)
#define PROTO_ENTITYSPATIALZONECUBOID_CLEAR_OFFSET UNITYSDK_OFFSET(0x81DC950)
#define PROTO_ENTITYSPATIALZONECUBOID_CLONE_OFFSET UNITYSDK_OFFSET(0x81DCDD0)
#define PROTO_ENTITYSPATIALZONECUBOID_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81DC5F0)
#define PROTO_ENTITYSPATIALZONECUBOID_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81DC800)
#define PROTO_ENTITYSPATIALZONECUBOID_EQUALS_OFFSET UNITYSDK_OFFSET(0x81DC340)
#define PROTO_ENTITYSPATIALZONECUBOID_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81DC4D0)
#define PROTO_ENTITYSPATIALZONECUBOID_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x81DC480)
#define PROTO_ENTITYSPATIALZONECUBOID_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x81DCEB0)
#define PROTO_ENTITYSPATIALZONECUBOID_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81DCE70)
#define PROTO_ENTITYSPATIALZONECUBOID_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x81DC350)
#define PROTO_ENTITYSPATIALZONECUBOID_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81DC9F0)
#define PROTO_ENTITYSPATIALZONECUBOID_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81DC900)
#define PROTO_ENTITYSPATIALZONECUBOID_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81DC6E0)
#define PROTO_ENTITYSPATIALZONECUBOID_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81DC220)
#define PROTO_ENTITYSPATIALZONECUBOID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81DC360)
#define PROTO_ENTITYSPATIALZONECUBOID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81DCB20)
#define PROTO_ENTITYSPATIALZONECUBOID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81DC6A0)
#define PROTO_ENTITYSPATIALZONECUBOID_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x81DC210)
#define PROTO_ENTITYSPATIALZONECUBOID_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0x81DC270)
#define PROTO_ENTITYSPATIALZONECUBOID_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x81DC490)
#define PROTO_ENTITYSPATIALZONECUBOID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81DC4A0)
#define PROTO_ENTITYSPATIALZONECUBOID_WRITETO_OFFSET UNITYSDK_OFFSET(0x81DC280)
#define PROTO_ENTITYSPATIALZONECUBOID__CCTOR_OFFSET UNITYSDK_OFFSET(0x81DCD00)
#define PROTO_ENTITYSPATIALZONECUBOID__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81DC320)
#define PROTO_ENTITYSPATIALZONECUBOID__CTOR_OFFSET UNITYSDK_OFFSET(0x81DC2C0)

namespace Proto
{
	inline static constexpr unsigned int EntitySpatialZoneCuboid_TypeDefinitionIndex = 28174;

	class EntitySpatialZoneCuboid : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntitySpatialZoneCuboid_TypeDefinitionIndex)->GetStaticField(0x20DD0, 2);
		}
		::System::Double length_; // 0x20
		::System::Double width_; // 0x28
		::System::Double height_; // 0x30

		::System::Void _ctor(::Proto::EntitySpatialZoneCuboid* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySpatialZoneCuboid*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID__CCTOR_OFFSET))();
		}

		::System::Void set_Height(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::EntitySpatialZoneCuboid*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntitySpatialZoneCuboid*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Length(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_SET_LENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::EntitySpatialZoneCuboid* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntitySpatialZoneCuboid*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Double get_Width()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_GET_WIDTH_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Double get_Height()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_GET_HEIGHT_OFFSET))(this);
		}

		::System::Void set_Width(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::EntitySpatialZoneCuboid* CreateInstance()
		{
			return ((::Proto::EntitySpatialZoneCuboid*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntitySpatialZoneCuboid*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySpatialZoneCuboid*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::EntitySpatialZoneCuboid* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySpatialZoneCuboid*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EntitySpatialZoneCuboid* Clone()
		{
			return ((::Proto::EntitySpatialZoneCuboid*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EntitySpatialZoneCuboid* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySpatialZoneCuboid*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Double get_Length()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONECUBOID_GET_LENGTH_OFFSET))(this);
		}
	};
}

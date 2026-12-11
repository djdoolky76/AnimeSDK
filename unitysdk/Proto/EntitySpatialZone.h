#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntitySpatialZone_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntitySpatialZoneCuboid; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ENTITYSPATIALZONE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CBB990)
#define PROTO_ENTITYSPATIALZONE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CBB1A0)
#define PROTO_ENTITYSPATIALZONE_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7CBAE00)
#define PROTO_ENTITYSPATIALZONE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CBAE10)
#define PROTO_ENTITYSPATIALZONE_CLONE_OFFSET UNITYSDK_OFFSET(0x7CBB7B0)
#define PROTO_ENTITYSPATIALZONE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CBB220)
#define PROTO_ENTITYSPATIALZONE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CBB5F0)
#define PROTO_ENTITYSPATIALZONE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CBB4A0)
#define PROTO_ENTITYSPATIALZONE_GET_CUBOID_OFFSET UNITYSDK_OFFSET(0x7CBAF50)
#define PROTO_ENTITYSPATIALZONE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CBAFB0)
#define PROTO_ENTITYSPATIALZONE_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7CBB190)
#define PROTO_ENTITYSPATIALZONE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CBB720)
#define PROTO_ENTITYSPATIALZONE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CBBAD0)
#define PROTO_ENTITYSPATIALZONE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CBB9A0)
#define PROTO_ENTITYSPATIALZONE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CBB820)
#define PROTO_ENTITYSPATIALZONE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CBB2B0)
#define PROTO_ENTITYSPATIALZONE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CBB300)
#define PROTO_ENTITYSPATIALZONE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CBB0D0)
#define PROTO_ENTITYSPATIALZONE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CBB750)
#define PROTO_ENTITYSPATIALZONE_SET_CUBOID_OFFSET UNITYSDK_OFFSET(0x7CBB170)
#define PROTO_ENTITYSPATIALZONE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CBB780)
#define PROTO_ENTITYSPATIALZONE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CBB960)
#define PROTO_ENTITYSPATIALZONE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CBB890)
#define PROTO_ENTITYSPATIALZONE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CBB4B0)
#define PROTO_ENTITYSPATIALZONE__CTOR_OFFSET UNITYSDK_OFFSET(0x7CBADE0)

namespace Proto
{
	inline static constexpr unsigned int EntitySpatialZone_TypeDefinitionIndex = 38618;

	class EntitySpatialZone : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntitySpatialZone_TypeDefinitionIndex)->GetStaticField(0x1ED38, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::EntitySpatialZone_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntitySpatialZone* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySpatialZone*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE__CCTOR_OFFSET))();
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Cuboid(::Proto::EntitySpatialZoneCuboid* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySpatialZoneCuboid*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_SET_CUBOID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::EntitySpatialZone_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::EntitySpatialZone_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::EntitySpatialZone* CreateInstance()
		{
			return ((::Proto::EntitySpatialZone*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::EntitySpatialZone* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntitySpatialZone*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::EntitySpatialZone* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySpatialZone*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::EntitySpatialZoneCuboid* get_Cuboid()
		{
			return ((::Proto::EntitySpatialZoneCuboid*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_GET_CUBOID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_TOSTRING_OFFSET))(this);
		}

		::Proto::EntitySpatialZone* Clone()
		{
			return ((::Proto::EntitySpatialZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntitySpatialZone*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntitySpatialZone*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EntitySpatialZone*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySpatialZone*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::EntitySpatialZone* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySpatialZone*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSPATIALZONE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityFurnitureInfo; }
namespace Proto { class LocationData; }
namespace System { class String; }

#define PROTO_LITTLEPLANETEDITORENTITYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF6B40)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BF5E70)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BF5800)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7BF61F0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF64C0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BF5710)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BF6AF0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_GET_CLIENTTMPGUID_OFFSET UNITYSDK_OFFSET(0x7BF65C0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7BF5E30)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF5D20)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_GET_ENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x7BF6B00)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_GET_FURNITUREINFO_OFFSET UNITYSDK_OFFSET(0x7BF61D0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_GET_GADGETSTATE_OFFSET UNITYSDK_OFFSET(0x7BF6D90)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7BF61E0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7BF5BA0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BF6D40)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BF5BB0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF59B0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BF6260)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF6570)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF6B50)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF65D0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF5CE0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_SET_CLIENTTMPGUID_OFFSET UNITYSDK_OFFSET(0x7BF6AE0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7BF6DA0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_SET_ENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x7BF6DC0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_SET_FURNITUREINFO_OFFSET UNITYSDK_OFFSET(0x7BF5E40)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_SET_GADGETSTATE_OFFSET UNITYSDK_OFFSET(0x7BF6DB0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7BF6D80)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7BF61C0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BF5B70)
#define PROTO_LITTLEPLANETEDITORENTITYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BF6B10)
#define PROTO_LITTLEPLANETEDITORENTITYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BF6DD0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BF63C0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF5E50)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetEditorEntityData_TypeDefinitionIndex = 38196;

	class LittlePlanetEditorEntityData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetEditorEntityData_TypeDefinitionIndex)->GetStaticField(0x18D48, 2);
		}
		::Proto::EntityFurnitureInfo* furnitureInfo_; // 0x20
		::Proto::LocationData* location_; // 0x28
		::System::UInt64 guid_; // 0x30
		::System::UInt32 configId_; // 0x38
		::System::UInt32 gadgetState_; // 0x3C
		::System::UInt32 entityType_; // 0x40
		::System::Byte _padding0[0x4];
		::System::UInt64 clientTmpGuid_; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LittlePlanetEditorEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetEditorEntityData*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LittlePlanetEditorEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetEditorEntityData*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::LittlePlanetEditorEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetEditorEntityData*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_GET_LOCATION_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_FurnitureInfo(::Proto::EntityFurnitureInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFurnitureInfo*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_SET_FURNITUREINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::EntityFurnitureInfo* get_FurnitureInfo()
		{
			return ((::Proto::EntityFurnitureInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_GET_FURNITUREINFO_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_GET_GUID_OFFSET))(this);
		}

		::Proto::LittlePlanetEditorEntityData* Clone()
		{
			return ((::Proto::LittlePlanetEditorEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_CLONE_OFFSET))(this);
		}

		static ::Proto::LittlePlanetEditorEntityData* CreateInstance()
		{
			return ((::Proto::LittlePlanetEditorEntityData*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_ClientTmpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_GET_CLIENTTMPGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ClientTmpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_SET_CLIENTTMPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::LittlePlanetEditorEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LittlePlanetEditorEntityData*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_EntityType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_GET_ENTITYTYPE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GadgetState()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_GET_GADGETSTATE_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LittlePlanetEditorEntityData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetEditorEntityData*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_GadgetState(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_SET_GADGETSTATE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::LittlePlanetEditorEntityData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LittlePlanetEditorEntityData*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_EntityType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA_SET_ENTITYTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}

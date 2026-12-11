#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntitySlotsData; }
namespace System { class String; }

#define PROTO_SCENEENTITYSLOTSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62C5220)
#define PROTO_SCENEENTITYSLOTSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62C5ED0)
#define PROTO_SCENEENTITYSLOTSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x62C61E0)
#define PROTO_SCENEENTITYSLOTSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x62C5A20)
#define PROTO_SCENEENTITYSLOTSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62C5DD0)
#define PROTO_SCENEENTITYSLOTSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62C6050)
#define PROTO_SCENEENTITYSLOTSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x62C5920)
#define PROTO_SCENEENTITYSLOTSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62C5470)
#define PROTO_SCENEENTITYSLOTSNOTIFY_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x62C5930)
#define PROTO_SCENEENTITYSLOTSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62C6300)
#define PROTO_SCENEENTITYSLOTSNOTIFY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x62C5460)
#define PROTO_SCENEENTITYSLOTSNOTIFY_GET_SLOTSDATA_OFFSET UNITYSDK_OFFSET(0x62C5DA0)
#define PROTO_SCENEENTITYSLOTSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62C5700)
#define PROTO_SCENEENTITYSLOTSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62C55D0)
#define PROTO_SCENEENTITYSLOTSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62C5B10)
#define PROTO_SCENEENTITYSLOTSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62C5E80)
#define PROTO_SCENEENTITYSLOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62C5830)
#define PROTO_SCENEENTITYSLOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62C5230)
#define PROTO_SCENEENTITYSLOTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62C5590)
#define PROTO_SCENEENTITYSLOTSNOTIFY_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x62C56F0)
#define PROTO_SCENEENTITYSLOTSNOTIFY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x62C5940)
#define PROTO_SCENEENTITYSLOTSNOTIFY_SET_SLOTSDATA_OFFSET UNITYSDK_OFFSET(0x62C5910)
#define PROTO_SCENEENTITYSLOTSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62C56C0)
#define PROTO_SCENEENTITYSLOTSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x62C51F0)
#define PROTO_SCENEENTITYSLOTSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x62C5950)
#define PROTO_SCENEENTITYSLOTSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62C5DB0)
#define PROTO_SCENEENTITYSLOTSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x62C5D10)

namespace Proto
{
	inline static constexpr unsigned int SceneEntitySlotsNotify_TypeDefinitionIndex = 26452;

	class SceneEntitySlotsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEntitySlotsNotify_TypeDefinitionIndex)->GetStaticField(0x12420, 2);
		}
		::Proto::EntitySlotsData* slotsData_; // 0x20
		::System::UInt32 sceneId_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 entityGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneEntitySlotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntitySlotsNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_GET_SCENEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneEntitySlotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntitySlotsNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SlotsData(::Proto::EntitySlotsData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySlotsData*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_SET_SLOTSDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SceneEntitySlotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEntitySlotsNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneEntitySlotsNotify* Clone()
		{
			return ((::Proto::SceneEntitySlotsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_CLONE_OFFSET))(this);
		}

		::Proto::EntitySlotsData* get_SlotsData()
		{
			return ((::Proto::EntitySlotsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_GET_SLOTSDATA_OFFSET))(this);
		}

		static ::Proto::SceneEntitySlotsNotify* CreateInstance()
		{
			return ((::Proto::SceneEntitySlotsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneEntitySlotsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntitySlotsNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEntitySlotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntitySlotsNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEntitySlotsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEntitySlotsNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY_GET_PARSER_OFFSET))();
		}
	};
}

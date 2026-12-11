#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/EntityGameplayConfig_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class EntityGameplayConfig_Types_SpatialZoneSpawner; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65721F0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6573230)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x65735F0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x65723F0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x6572840)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6572EF0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65722A0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6573100)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6573120)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6571ED0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0x65736A0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6571E90)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_GET_SPATIALZONESPAWNER_OFFSET UNITYSDK_OFFSET(0x65725E0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6573790)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6571CC0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6572950)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6573020)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6572A70)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65733D0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65736B0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0x6571FB0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_SET_SPATIALZONESPAWNER_OFFSET UNITYSDK_OFFSET(0x6572750)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6571FC0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x6572070)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x6571EE0)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6572820)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x6572770)
#define HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6573110)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityGameplayConfig_TypeDefinitionIndex = 30286;

	class EntityGameplayConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityGameplayConfig_TypeDefinitionIndex)->GetStaticField(0x15328, 2);
		}
		::System::Object* detail_; // 0x20
		::System::UInt32 id_; // 0x28
		::HYGProtoTool::EntityGameplayConfig_DetailOneofCase detailCase_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::EntityGameplayConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityGameplayConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::EntityGameplayConfig_DetailOneofCase get_DetailCase()
		{
			return ((::HYGProtoTool::EntityGameplayConfig_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::EntityGameplayConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityGameplayConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::EntityGameplayConfig* Clone()
		{
			return ((::HYGProtoTool::EntityGameplayConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::EntityGameplayConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityGameplayConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::EntityGameplayConfig* CreateInstance()
		{
			return ((::HYGProtoTool::EntityGameplayConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::EntityGameplayConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::EntityGameplayConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::EntityGameplayConfig_Types_SpatialZoneSpawner* get_SpatialZoneSpawner()
		{
			return ((::HYGProtoTool::EntityGameplayConfig_Types_SpatialZoneSpawner*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_GET_SPATIALZONESPAWNER_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_CLEARDETAIL_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_GET_ID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::EntityGameplayConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityGameplayConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::EntityGameplayConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::EntityGameplayConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SpatialZoneSpawner(::HYGProtoTool::EntityGameplayConfig_Types_SpatialZoneSpawner* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityGameplayConfig_Types_SpatialZoneSpawner*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYGAMEPLAYCONFIG_SET_SPATIALZONESPAWNER_OFFSET))(this, E195662459BB85EA);
		}
	};
}

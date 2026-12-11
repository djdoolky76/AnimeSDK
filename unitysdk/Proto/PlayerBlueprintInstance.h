#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerBlueprintInstance_InstanceTypeOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BlueprintInstanceBasicData; }
namespace Proto { class BlueprintInstanceCustomData; }
namespace Proto { class BlueprintInstanceNormalData; }
namespace Proto { class BlueprintInstanceNpcData; }
namespace Proto { class BlueprintInstanceScoreData; }
namespace Proto { class EntityData; }
namespace Proto { class TileOverlayData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLAYERBLUEPRINTINSTANCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67F7F30)
#define PROTO_PLAYERBLUEPRINTINSTANCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67F76A0)
#define PROTO_PLAYERBLUEPRINTINSTANCE_CLEARINSTANCETYPE_OFFSET UNITYSDK_OFFSET(0x67F8290)
#define PROTO_PLAYERBLUEPRINTINSTANCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x67F89F0)
#define PROTO_PLAYERBLUEPRINTINSTANCE_CLONE_OFFSET UNITYSDK_OFFSET(0x67F7010)
#define PROTO_PLAYERBLUEPRINTINSTANCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67F8F40)
#define PROTO_PLAYERBLUEPRINTINSTANCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67F82A0)
#define PROTO_PLAYERBLUEPRINTINSTANCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67F9160)
#define PROTO_PLAYERBLUEPRINTINSTANCE_GET_BASICDATA_OFFSET UNITYSDK_OFFSET(0x67F6600)
#define PROTO_PLAYERBLUEPRINTINSTANCE_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x67F7F40)
#define PROTO_PLAYERBLUEPRINTINSTANCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67F7FE0)
#define PROTO_PLAYERBLUEPRINTINSTANCE_GET_ENTITYLIST_OFFSET UNITYSDK_OFFSET(0x67F7000)
#define PROTO_PLAYERBLUEPRINTINSTANCE_GET_INSTANCETYPECASE_OFFSET UNITYSDK_OFFSET(0x67F7F20)
#define PROTO_PLAYERBLUEPRINTINSTANCE_GET_NORMALDATA_OFFSET UNITYSDK_OFFSET(0x67F6C30)
#define PROTO_PLAYERBLUEPRINTINSTANCE_GET_NPCDATA_OFFSET UNITYSDK_OFFSET(0x67F6BB0)
#define PROTO_PLAYERBLUEPRINTINSTANCE_GET_OVERLAYLIST_OFFSET UNITYSDK_OFFSET(0x67F7F90)
#define PROTO_PLAYERBLUEPRINTINSTANCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67F9170)
#define PROTO_PLAYERBLUEPRINTINSTANCE_GET_SCOREDATA_OFFSET UNITYSDK_OFFSET(0x67F6B30)
#define PROTO_PLAYERBLUEPRINTINSTANCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67F9030)
#define PROTO_PLAYERBLUEPRINTINSTANCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67F7940)
#define PROTO_PLAYERBLUEPRINTINSTANCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67F70A0)
#define PROTO_PLAYERBLUEPRINTINSTANCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67F8FE0)
#define PROTO_PLAYERBLUEPRINTINSTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67F6610)
#define PROTO_PLAYERBLUEPRINTINSTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67F6CB0)
#define PROTO_PLAYERBLUEPRINTINSTANCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67F7FA0)
#define PROTO_PLAYERBLUEPRINTINSTANCE_SET_BASICDATA_OFFSET UNITYSDK_OFFSET(0x67F7F80)
#define PROTO_PLAYERBLUEPRINTINSTANCE_SET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x67F7F10)
#define PROTO_PLAYERBLUEPRINTINSTANCE_SET_NORMALDATA_OFFSET UNITYSDK_OFFSET(0x67F6C90)
#define PROTO_PLAYERBLUEPRINTINSTANCE_SET_NPCDATA_OFFSET UNITYSDK_OFFSET(0x67F6C10)
#define PROTO_PLAYERBLUEPRINTINSTANCE_SET_SCOREDATA_OFFSET UNITYSDK_OFFSET(0x67F6B90)
#define PROTO_PLAYERBLUEPRINTINSTANCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67F7F50)
#define PROTO_PLAYERBLUEPRINTINSTANCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x67F8F10)
#define PROTO_PLAYERBLUEPRINTINSTANCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x67F8100)
#define PROTO_PLAYERBLUEPRINTINSTANCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67F7530)
#define PROTO_PLAYERBLUEPRINTINSTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0x67F7110)

namespace Proto
{
	inline static constexpr unsigned int PlayerBlueprintInstance_TypeDefinitionIndex = 26642;

	class PlayerBlueprintInstance : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::TileOverlayData*>** StaticGet__repeated_overlayList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TileOverlayData*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintInstance_TypeDefinitionIndex)->GetStaticField(0x170A8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintInstance_TypeDefinitionIndex)->GetStaticField(0x170B0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>** StaticGet__repeated_entityList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintInstance_TypeDefinitionIndex)->GetStaticField(0x170B8, 2);
		}
		::System::Object* instanceType_; // 0x20
		::Proto::BlueprintInstanceBasicData* basicData_; // 0x28
		::Proto::BlueprintInstanceCustomData* customData_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileOverlayData*>* overlayList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* entityList_; // 0x40
		::Proto::PlayerBlueprintInstance_InstanceTypeOneofCase instanceTypeCase_; // 0x48

		::System::Void _ctor(::Proto::PlayerBlueprintInstance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintInstance*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE__CTOR_1_OFFSET))(this);
		}

		::Proto::BlueprintInstanceBasicData* get_BasicData()
		{
			return ((::Proto::BlueprintInstanceBasicData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_GET_BASICDATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BlueprintInstanceNpcData* get_NpcData()
		{
			return ((::Proto::BlueprintInstanceNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_GET_NPCDATA_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* get_EntityList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_GET_ENTITYLIST_OFFSET))(this);
		}

		::System::Void set_ScoreData(::Proto::BlueprintInstanceScoreData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceScoreData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_SET_SCOREDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerBlueprintInstance* Clone()
		{
			return ((::Proto::PlayerBlueprintInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerBlueprintInstance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintInstance*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CustomData(::Proto::BlueprintInstanceCustomData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceCustomData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_SET_CUSTOMDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcData(::Proto::BlueprintInstanceNpcData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceNpcData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_SET_NPCDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerBlueprintInstance_InstanceTypeOneofCase get_InstanceTypeCase()
		{
			return ((::Proto::PlayerBlueprintInstance_InstanceTypeOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_GET_INSTANCETYPECASE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BlueprintInstanceCustomData* get_CustomData()
		{
			return ((::Proto::BlueprintInstanceCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_GET_CUSTOMDATA_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_TOSTRING_OFFSET))(this);
		}

		::System::Void set_BasicData(::Proto::BlueprintInstanceBasicData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceBasicData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_SET_BASICDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileOverlayData*>* get_OverlayList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileOverlayData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_GET_OVERLAYLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void ClearInstanceType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_CLEARINSTANCETYPE_OFFSET))(this);
		}

		::System::Void set_NormalData(::Proto::BlueprintInstanceNormalData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceNormalData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_SET_NORMALDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBlueprintInstance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintInstance*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerBlueprintInstance* CreateInstance()
		{
			return ((::Proto::PlayerBlueprintInstance*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBlueprintInstance*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBlueprintInstance*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::BlueprintInstanceNormalData* get_NormalData()
		{
			return ((::Proto::BlueprintInstanceNormalData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_GET_NORMALDATA_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::PlayerBlueprintInstance* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBlueprintInstance*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_GET_PARSER_OFFSET))();
		}

		::Proto::BlueprintInstanceScoreData* get_ScoreData()
		{
			return ((::Proto::BlueprintInstanceScoreData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_GET_SCOREDATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerBlueprintInstance*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintInstance*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE_GET_DESCRIPTOR_OFFSET))();
		}
	};
}

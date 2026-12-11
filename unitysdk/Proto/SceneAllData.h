#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneBaseData; }
namespace Proto { class SceneClientActionData; }
namespace Proto { class SceneCompsData; }
namespace Proto { class SceneCustomData; }
namespace Proto { class SceneEntityData; }
namespace Proto { class SceneNpcData; }
namespace Proto { class ScenePlayerData; }
namespace System { class String; }

#define PROTO_SCENEALLDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BD9B90)
#define PROTO_SCENEALLDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BDAAD0)
#define PROTO_SCENEALLDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BD9BA0)
#define PROTO_SCENEALLDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7BDA6B0)
#define PROTO_SCENEALLDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BDB4A0)
#define PROTO_SCENEALLDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BDA3E0)
#define PROTO_SCENEALLDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BDB630)
#define PROTO_SCENEALLDATA_GET_BASEDATA_OFFSET UNITYSDK_OFFSET(0x7BDB560)
#define PROTO_SCENEALLDATA_GET_CLIENTACTIONDATA_OFFSET UNITYSDK_OFFSET(0x7BDB520)
#define PROTO_SCENEALLDATA_GET_COMPDATA_OFFSET UNITYSDK_OFFSET(0x7BDB610)
#define PROTO_SCENEALLDATA_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x7BDB620)
#define PROTO_SCENEALLDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BDAC70)
#define PROTO_SCENEALLDATA_GET_ENTITYDATA_OFFSET UNITYSDK_OFFSET(0x7BDA3D0)
#define PROTO_SCENEALLDATA_GET_NPCDATA_OFFSET UNITYSDK_OFFSET(0x7BDAAC0)
#define PROTO_SCENEALLDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BDAA80)
#define PROTO_SCENEALLDATA_GET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0x7BDAEF0)
#define PROTO_SCENEALLDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BDAF00)
#define PROTO_SCENEALLDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BDADB0)
#define PROTO_SCENEALLDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BDA700)
#define PROTO_SCENEALLDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BDAA40)
#define PROTO_SCENEALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BDB670)
#define PROTO_SCENEALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BDA010)
#define PROTO_SCENEALLDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BDB530)
#define PROTO_SCENEALLDATA_SET_BASEDATA_OFFSET UNITYSDK_OFFSET(0x7BDAEE0)
#define PROTO_SCENEALLDATA_SET_CLIENTACTIONDATA_OFFSET UNITYSDK_OFFSET(0x7BDAAB0)
#define PROTO_SCENEALLDATA_SET_COMPDATA_OFFSET UNITYSDK_OFFSET(0x7BDB510)
#define PROTO_SCENEALLDATA_SET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x7BDB490)
#define PROTO_SCENEALLDATA_SET_ENTITYDATA_OFFSET UNITYSDK_OFFSET(0x7BD9FF0)
#define PROTO_SCENEALLDATA_SET_NPCDATA_OFFSET UNITYSDK_OFFSET(0x7BDA000)
#define PROTO_SCENEALLDATA_SET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0x7BD9B50)
#define PROTO_SCENEALLDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BDB640)
#define PROTO_SCENEALLDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BD9B60)
#define PROTO_SCENEALLDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BDB570)
#define PROTO_SCENEALLDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BDA750)
#define PROTO_SCENEALLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7BDAD90)

namespace Proto
{
	inline static constexpr unsigned int SceneAllData_TypeDefinitionIndex = 38111;

	class SceneAllData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneAllData_TypeDefinitionIndex)->GetStaticField(0x19918, 2);
		}
		::Proto::SceneCustomData* customData_; // 0x20
		::Proto::SceneCompsData* compData_; // 0x28
		::Proto::SceneNpcData* npcData_; // 0x30
		::Proto::SceneBaseData* baseData_; // 0x38
		::Proto::ScenePlayerData* playerData_; // 0x40
		::Proto::SceneClientActionData* clientActionData_; // 0x48
		::Proto::SceneEntityData* entityData_; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneAllData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAllData*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA__CCTOR_OFFSET))();
		}

		::System::Void set_PlayerData(::Proto::ScenePlayerData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePlayerData*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_SET_PLAYERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_EntityData(::Proto::SceneEntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityData*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_SET_ENTITYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcData(::Proto::SceneNpcData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneNpcData*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_SET_NPCDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneEntityData* get_EntityData()
		{
			return ((::Proto::SceneEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_GET_ENTITYDATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneAllData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAllData*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneAllData* Clone()
		{
			return ((::Proto::SceneAllData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneAllData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneAllData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_ClientActionData(::Proto::SceneClientActionData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneClientActionData*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_SET_CLIENTACTIONDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneNpcData* get_NpcData()
		{
			return ((::Proto::SceneNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_GET_NPCDATA_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BaseData(::Proto::SceneBaseData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBaseData*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_SET_BASEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ScenePlayerData* get_PlayerData()
		{
			return ((::Proto::ScenePlayerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_GET_PLAYERDATA_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneAllData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAllData*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CustomData(::Proto::SceneCustomData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCustomData*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_SET_CUSTOMDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SceneAllData* CreateInstance()
		{
			return ((::Proto::SceneAllData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_CompData(::Proto::SceneCompsData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCompsData*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_SET_COMPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneClientActionData* get_ClientActionData()
		{
			return ((::Proto::SceneClientActionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_GET_CLIENTACTIONDATA_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SceneBaseData* get_BaseData()
		{
			return ((::Proto::SceneBaseData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_GET_BASEDATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneAllData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAllData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SceneCompsData* get_CompData()
		{
			return ((::Proto::SceneCompsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_GET_COMPDATA_OFFSET))(this);
		}

		::Proto::SceneCustomData* get_CustomData()
		{
			return ((::Proto::SceneCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_GET_CUSTOMDATA_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneAllData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneAllData*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

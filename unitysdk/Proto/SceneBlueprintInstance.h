#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneBlueprintInstance_InstanceTypeOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BlueprintInstanceBasicData; }
namespace Proto { class BlueprintInstanceCustomData; }
namespace Proto { class BlueprintInstanceNormalData; }
namespace Proto { class BlueprintInstanceNpcData; }
namespace Proto { class BlueprintInstanceScoreData; }
namespace Proto { class ConditionTreeNode; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SCENEBLUEPRINTINSTANCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C6CBD0)
#define PROTO_SCENEBLUEPRINTINSTANCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C6DBC0)
#define PROTO_SCENEBLUEPRINTINSTANCE_CLEARINSTANCETYPE_OFFSET UNITYSDK_OFFSET(0x7C6C5F0)
#define PROTO_SCENEBLUEPRINTINSTANCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C6D0A0)
#define PROTO_SCENEBLUEPRINTINSTANCE_CLONE_OFFSET UNITYSDK_OFFSET(0x7C6DB50)
#define PROTO_SCENEBLUEPRINTINSTANCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C6C4F0)
#define PROTO_SCENEBLUEPRINTINSTANCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C6CC60)
#define PROTO_SCENEBLUEPRINTINSTANCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C6D080)
#define PROTO_SCENEBLUEPRINTINSTANCE_GET_BASICDATA_OFFSET UNITYSDK_OFFSET(0x7C6E950)
#define PROTO_SCENEBLUEPRINTINSTANCE_GET_CONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x7C6DF60)
#define PROTO_SCENEBLUEPRINTINSTANCE_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x7C6D070)
#define PROTO_SCENEBLUEPRINTINSTANCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C6DE40)
#define PROTO_SCENEBLUEPRINTINSTANCE_GET_INSTANCETYPECASE_OFFSET UNITYSDK_OFFSET(0x7C6CBE0)
#define PROTO_SCENEBLUEPRINTINSTANCE_GET_NORMALDATA_OFFSET UNITYSDK_OFFSET(0x7C6CB20)
#define PROTO_SCENEBLUEPRINTINSTANCE_GET_NPCDATA_OFFSET UNITYSDK_OFFSET(0x7C6CAA0)
#define PROTO_SCENEBLUEPRINTINSTANCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C6E920)
#define PROTO_SCENEBLUEPRINTINSTANCE_GET_SCOREDATA_OFFSET UNITYSDK_OFFSET(0x7C6CA20)
#define PROTO_SCENEBLUEPRINTINSTANCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C6E7F0)
#define PROTO_SCENEBLUEPRINTINSTANCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C6D520)
#define PROTO_SCENEBLUEPRINTINSTANCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C6CBF0)
#define PROTO_SCENEBLUEPRINTINSTANCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C6C580)
#define PROTO_SCENEBLUEPRINTINSTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C6DF70)
#define PROTO_SCENEBLUEPRINTINSTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C6E4B0)
#define PROTO_SCENEBLUEPRINTINSTANCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C6DE10)
#define PROTO_SCENEBLUEPRINTINSTANCE_SET_BASICDATA_OFFSET UNITYSDK_OFFSET(0x7C6DE00)
#define PROTO_SCENEBLUEPRINTINSTANCE_SET_CONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x7C6D090)
#define PROTO_SCENEBLUEPRINTINSTANCE_SET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x7C6E4A0)
#define PROTO_SCENEBLUEPRINTINSTANCE_SET_NORMALDATA_OFFSET UNITYSDK_OFFSET(0x7C6CB80)
#define PROTO_SCENEBLUEPRINTINSTANCE_SET_NPCDATA_OFFSET UNITYSDK_OFFSET(0x7C6CB00)
#define PROTO_SCENEBLUEPRINTINSTANCE_SET_SCOREDATA_OFFSET UNITYSDK_OFFSET(0x7C6CA80)
#define PROTO_SCENEBLUEPRINTINSTANCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C6D4F0)
#define PROTO_SCENEBLUEPRINTINSTANCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C6CBA0)
#define PROTO_SCENEBLUEPRINTINSTANCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C6E960)
#define PROTO_SCENEBLUEPRINTINSTANCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C6C600)
#define PROTO_SCENEBLUEPRINTINSTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0x7C6C5D0)

namespace Proto
{
	inline static constexpr unsigned int SceneBlueprintInstance_TypeDefinitionIndex = 38510;

	class SceneBlueprintInstance : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintInstance_TypeDefinitionIndex)->GetStaticField(0x16CD8, 2);
		}
		::Proto::BlueprintInstanceCustomData* customData_; // 0x20
		::Proto::ConditionTreeNode* conditionTree_; // 0x28
		::Proto::BlueprintInstanceBasicData* basicData_; // 0x30
		::System::Object* instanceType_; // 0x38
		::Proto::SceneBlueprintInstance_InstanceTypeOneofCase instanceTypeCase_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneBlueprintInstance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintInstance*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE__CCTOR_OFFSET))();
		}

		static ::Proto::SceneBlueprintInstance* CreateInstance()
		{
			return ((::Proto::SceneBlueprintInstance*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void ClearInstanceType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_CLEARINSTANCETYPE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneBlueprintInstance_InstanceTypeOneofCase get_InstanceTypeCase()
		{
			return ((::Proto::SceneBlueprintInstance_InstanceTypeOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_GET_INSTANCETYPECASE_OFFSET))(this);
		}

		::Proto::BlueprintInstanceNormalData* get_NormalData()
		{
			return ((::Proto::BlueprintInstanceNormalData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_GET_NORMALDATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneBlueprintInstance*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintInstance*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::BlueprintInstanceCustomData* get_CustomData()
		{
			return ((::Proto::BlueprintInstanceCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_GET_CUSTOMDATA_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneBlueprintInstance* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBlueprintInstance*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ConditionTree(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_SET_CONDITIONTREE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BlueprintInstanceScoreData* get_ScoreData()
		{
			return ((::Proto::BlueprintInstanceScoreData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_GET_SCOREDATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneBlueprintInstance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintInstance*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BlueprintInstanceNpcData* get_NpcData()
		{
			return ((::Proto::BlueprintInstanceNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_GET_NPCDATA_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneBlueprintInstance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintInstance*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBlueprintInstance*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBlueprintInstance*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneBlueprintInstance* Clone()
		{
			return ((::Proto::SceneBlueprintInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_BasicData(::Proto::BlueprintInstanceBasicData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceBasicData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_SET_BASICDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ConditionTreeNode* get_ConditionTree()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_GET_CONDITIONTREE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CustomData(::Proto::BlueprintInstanceCustomData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceCustomData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_SET_CUSTOMDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcData(::Proto::BlueprintInstanceNpcData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceNpcData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_SET_NPCDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ScoreData(::Proto::BlueprintInstanceScoreData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceScoreData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_SET_SCOREDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_GET_PARSER_OFFSET))();
		}

		::Proto::BlueprintInstanceBasicData* get_BasicData()
		{
			return ((::Proto::BlueprintInstanceBasicData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_GET_BASICDATA_OFFSET))(this);
		}

		::System::Void set_NormalData(::Proto::BlueprintInstanceNormalData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceNormalData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_SET_NORMALDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINSTANCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

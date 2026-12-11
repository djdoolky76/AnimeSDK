#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class CommonSpawnRule; }
namespace HYGProtoTool { class PersonalSpawnRule; }
namespace HYGProtoTool { class SpawnLocationRule; }
namespace HYGProtoTool { class SpawnSceneRule; }
namespace System { class String; }

#define HYGPROTOTOOL_NPCSPAWNINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69189F0)
#define HYGPROTOTOOL_NPCSPAWNINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6917AF0)
#define HYGPROTOTOOL_NPCSPAWNINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6918200)
#define HYGPROTOTOOL_NPCSPAWNINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6918580)
#define HYGPROTOTOOL_NPCSPAWNINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6918ED0)
#define HYGPROTOTOOL_NPCSPAWNINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69180D0)
#define HYGPROTOTOOL_NPCSPAWNINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6918DD0)
#define HYGPROTOTOOL_NPCSPAWNINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6917FB0)
#define HYGPROTOTOOL_NPCSPAWNINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69175E0)
#define HYGPROTOTOOL_NPCSPAWNINFO_GET_PERSONALCONDITION_OFFSET UNITYSDK_OFFSET(0x6917EC0)
#define HYGPROTOTOOL_NPCSPAWNINFO_GET_SPAWNCONDITION_OFFSET UNITYSDK_OFFSET(0x69175D0)
#define HYGPROTOTOOL_NPCSPAWNINFO_GET_SPAWNPOSRULE_OFFSET UNITYSDK_OFFSET(0x6918AA0)
#define HYGPROTOTOOL_NPCSPAWNINFO_GET_SPAWNSCENERULE_OFFSET UNITYSDK_OFFSET(0x6918DC0)
#define HYGPROTOTOOL_NPCSPAWNINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6917920)
#define HYGPROTOTOOL_NPCSPAWNINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69176F0)
#define HYGPROTOTOOL_NPCSPAWNINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6918690)
#define HYGPROTOTOOL_NPCSPAWNINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6918DF0)
#define HYGPROTOTOOL_NPCSPAWNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6917C90)
#define HYGPROTOTOOL_NPCSPAWNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6918AE0)
#define HYGPROTOTOOL_NPCSPAWNINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6917ED0)
#define HYGPROTOTOOL_NPCSPAWNINFO_SET_PERSONALCONDITION_OFFSET UNITYSDK_OFFSET(0x6918850)
#define HYGPROTOTOOL_NPCSPAWNINFO_SET_SPAWNCONDITION_OFFSET UNITYSDK_OFFSET(0x6918AB0)
#define HYGPROTOTOOL_NPCSPAWNINFO_SET_SPAWNPOSRULE_OFFSET UNITYSDK_OFFSET(0x6918DE0)
#define HYGPROTOTOOL_NPCSPAWNINFO_SET_SPAWNSCENERULE_OFFSET UNITYSDK_OFFSET(0x6919000)
#define HYGPROTOTOOL_NPCSPAWNINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6917520)
#define HYGPROTOTOOL_NPCSPAWNINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6918870)
#define HYGPROTOTOOL_NPCSPAWNINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6917620)
#define HYGPROTOTOOL_NPCSPAWNINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69187B0)
#define HYGPROTOTOOL_NPCSPAWNINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6918AC0)
#define HYGPROTOTOOL_NPCSPAWNINFO___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6918860)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcSpawnInfo_TypeDefinitionIndex = 32167;

	class NpcSpawnInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpawnInfo_TypeDefinitionIndex)->GetStaticField(0x131B8, 2);
		}
		::HYGProtoTool::SpawnSceneRule* spawnSceneRule_; // 0x20
		::HYGProtoTool::CommonSpawnRule* spawnCondition_; // 0x28
		::HYGProtoTool::PersonalSpawnRule* personalCondition_; // 0x30
		::HYGProtoTool::SpawnLocationRule* spawnPosRule_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::NpcSpawnInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcSpawnInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::CommonSpawnRule* get_SpawnCondition()
		{
			return ((::HYGProtoTool::CommonSpawnRule*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_GET_SPAWNCONDITION_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::NpcSpawnInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcSpawnInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::PersonalSpawnRule* get_PersonalCondition()
		{
			return ((::HYGProtoTool::PersonalSpawnRule*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_GET_PERSONALCONDITION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcSpawnInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcSpawnInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::NpcSpawnInfo* Clone()
		{
			return ((::HYGProtoTool::NpcSpawnInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::NpcSpawnInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcSpawnInfo*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PersonalCondition(::HYGProtoTool::PersonalSpawnRule* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_SET_PERSONALCONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SpawnLocationRule* get_SpawnPosRule()
		{
			return ((::HYGProtoTool::SpawnLocationRule*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_GET_SPAWNPOSRULE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SpawnCondition(::HYGProtoTool::CommonSpawnRule* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_SET_SPAWNCONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SpawnSceneRule* get_SpawnSceneRule()
		{
			return ((::HYGProtoTool::SpawnSceneRule*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_GET_SPAWNSCENERULE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::NpcSpawnInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcSpawnInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SpawnPosRule(::HYGProtoTool::SpawnLocationRule* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnLocationRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_SET_SPAWNPOSRULE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcSpawnInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcSpawnInfo*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::NpcSpawnInfo* CreateInstance()
		{
			return ((::HYGProtoTool::NpcSpawnInfo*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SpawnSceneRule(::HYGProtoTool::SpawnSceneRule* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnSceneRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNINFO_SET_SPAWNSCENERULE_OFFSET))(this, E195662459BB85EA);
		}
	};
}

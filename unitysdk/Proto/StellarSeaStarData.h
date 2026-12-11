#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CountProgress; }
namespace Proto { class StellarSeaNpcTeam; }
namespace Proto { class StellarSeaStarEncounterNpcData; }
namespace System { class String; }

#define PROTO_STELLARSEASTARDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6612180)
#define PROTO_STELLARSEASTARDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66121C0)
#define PROTO_STELLARSEASTARDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6611290)
#define PROTO_STELLARSEASTARDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6611880)
#define PROTO_STELLARSEASTARDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6611710)
#define PROTO_STELLARSEASTARDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6611100)
#define PROTO_STELLARSEASTARDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6611B30)
#define PROTO_STELLARSEASTARDATA_GET_ADVANCEDCHESTPROGRESS_OFFSET UNITYSDK_OFFSET(0x6611B20)
#define PROTO_STELLARSEASTARDATA_GET_CHESTPROGRESS_OFFSET UNITYSDK_OFFSET(0x6612440)
#define PROTO_STELLARSEASTARDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6610FE0)
#define PROTO_STELLARSEASTARDATA_GET_DRIFTSTARPROGRESS_OFFSET UNITYSDK_OFFSET(0x6611B40)
#define PROTO_STELLARSEASTARDATA_GET_ENCOUNTERNPC_OFFSET UNITYSDK_OFFSET(0x6611C50)
#define PROTO_STELLARSEASTARDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x6612140)
#define PROTO_STELLARSEASTARDATA_GET_NORMALCHESTPROGRESS_OFFSET UNITYSDK_OFFSET(0x6612190)
#define PROTO_STELLARSEASTARDATA_GET_NPCTEAM_OFFSET UNITYSDK_OFFSET(0x66104A0)
#define PROTO_STELLARSEASTARDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6611840)
#define PROTO_STELLARSEASTARDATA_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0x66125A0)
#define PROTO_STELLARSEASTARDATA_GET_TOKENPROGRESS_OFFSET UNITYSDK_OFFSET(0x66121B0)
#define PROTO_STELLARSEASTARDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6612450)
#define PROTO_STELLARSEASTARDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6610A20)
#define PROTO_STELLARSEASTARDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6611910)
#define PROTO_STELLARSEASTARDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66117C0)
#define PROTO_STELLARSEASTARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6611C60)
#define PROTO_STELLARSEASTARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66104B0)
#define PROTO_STELLARSEASTARDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6610FA0)
#define PROTO_STELLARSEASTARDATA_SET_ADVANCEDCHESTPROGRESS_OFFSET UNITYSDK_OFFSET(0x6611B50)
#define PROTO_STELLARSEASTARDATA_SET_CHESTPROGRESS_OFFSET UNITYSDK_OFFSET(0x6611830)
#define PROTO_STELLARSEASTARDATA_SET_DRIFTSTARPROGRESS_OFFSET UNITYSDK_OFFSET(0x6610490)
#define PROTO_STELLARSEASTARDATA_SET_ENCOUNTERNPC_OFFSET UNITYSDK_OFFSET(0x6610A10)
#define PROTO_STELLARSEASTARDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x6612590)
#define PROTO_STELLARSEASTARDATA_SET_NORMALCHESTPROGRESS_OFFSET UNITYSDK_OFFSET(0x66121A0)
#define PROTO_STELLARSEASTARDATA_SET_NPCTEAM_OFFSET UNITYSDK_OFFSET(0x6612580)
#define PROTO_STELLARSEASTARDATA_SET_QUALITY_OFFSET UNITYSDK_OFFSET(0x6611B60)
#define PROTO_STELLARSEASTARDATA_SET_TOKENPROGRESS_OFFSET UNITYSDK_OFFSET(0x6611B70)
#define PROTO_STELLARSEASTARDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6610F70)
#define PROTO_STELLARSEASTARDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6612150)
#define PROTO_STELLARSEASTARDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6611B80)
#define PROTO_STELLARSEASTARDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6611980)
#define PROTO_STELLARSEASTARDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6611810)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaStarData_TypeDefinitionIndex = 30689;

	class StellarSeaStarData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaStarData_TypeDefinitionIndex)->GetStaticField(0x14B08, 2);
		}
		::Proto::CountProgress* driftStarProgress_; // 0x20
		::Proto::CountProgress* advancedChestProgress_; // 0x28
		::Proto::CountProgress* tokenProgress_; // 0x30
		::Proto::CountProgress* normalChestProgress_; // 0x38
		::Proto::CountProgress* chestProgress_; // 0x40
		::Proto::StellarSeaNpcTeam* npcTeam_; // 0x48
		::Proto::StellarSeaStarEncounterNpcData* encounterNpc_; // 0x50
		::System::UInt32 id_; // 0x58
		::System::UInt32 quality_; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StellarSeaStarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_DriftStarProgress(::Proto::CountProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_SET_DRIFTSTARPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StellarSeaNpcTeam* get_NpcTeam()
		{
			return ((::Proto::StellarSeaNpcTeam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_GET_NPCTEAM_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EncounterNpc(::Proto::StellarSeaStarEncounterNpcData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarEncounterNpcData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_SET_ENCOUNTERNPC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::StellarSeaStarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaStarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StellarSeaStarData* CreateInstance()
		{
			return ((::Proto::StellarSeaStarData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ChestProgress(::Proto::CountProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_SET_CHESTPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_GET_PARSER_OFFSET))();
		}

		::Proto::StellarSeaStarData* Clone()
		{
			return ((::Proto::StellarSeaStarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StellarSeaStarData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::CountProgress* get_AdvancedChestProgress()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_GET_ADVANCEDCHESTPROGRESS_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaStarData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaStarData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CountProgress* get_DriftStarProgress()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_GET_DRIFTSTARPROGRESS_OFFSET))(this);
		}

		::System::Void set_AdvancedChestProgress(::Proto::CountProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_SET_ADVANCEDCHESTPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Quality(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_SET_QUALITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TokenProgress(::Proto::CountProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_SET_TOKENPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaStarData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaStarData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::StellarSeaStarEncounterNpcData* get_EncounterNpc()
		{
			return ((::Proto::StellarSeaStarEncounterNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_GET_ENCOUNTERNPC_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_GET_ID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CountProgress* get_NormalChestProgress()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_GET_NORMALCHESTPROGRESS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NormalChestProgress(::Proto::CountProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_SET_NORMALCHESTPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CountProgress* get_TokenProgress()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_GET_TOKENPROGRESS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::CountProgress* get_ChestProgress()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_GET_CHESTPROGRESS_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcTeam(::Proto::StellarSeaNpcTeam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaNpcTeam*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_SET_NPCTEAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Quality()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARDATA_GET_QUALITY_OFFSET))(this);
		}
	};
}

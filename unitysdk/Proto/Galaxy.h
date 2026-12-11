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
namespace Proto { class RewardItems; }
namespace Proto { class StellarSeaNpcTeam; }
namespace System { class String; }

#define PROTO_GALAXY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC9E50)
#define PROTO_GALAXY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BC9EC0)
#define PROTO_GALAXY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BC8C30)
#define PROTO_GALAXY_CLONE_OFFSET UNITYSDK_OFFSET(0x6BC8FC0)
#define PROTO_GALAXY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC9510)
#define PROTO_GALAXY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BC93E0)
#define PROTO_GALAXY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BC9E60)
#define PROTO_GALAXY_GET_COSTITEMS_OFFSET UNITYSDK_OFFSET(0x6BC8C20)
#define PROTO_GALAXY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC95D0)
#define PROTO_GALAXY_GET_FARTHESTLAYER_OFFSET UNITYSDK_OFFSET(0x6BC8BE0)
#define PROTO_GALAXY_GET_GATEPROGRESS_OFFSET UNITYSDK_OFFSET(0x6BC9E40)
#define PROTO_GALAXY_GET_ID_OFFSET UNITYSDK_OFFSET(0x6BC8C00)
#define PROTO_GALAXY_GET_ISUNCOVERED_OFFSET UNITYSDK_OFFSET(0x6BC9590)
#define PROTO_GALAXY_GET_LOCKEDISLANDPROGRESS_OFFSET UNITYSDK_OFFSET(0x6BC8BA0)
#define PROTO_GALAXY_GET_NPCTEAM_OFFSET UNITYSDK_OFFSET(0x6BC96F0)
#define PROTO_GALAXY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BC8BB0)
#define PROTO_GALAXY_GET_TOKENPROGRESS_OFFSET UNITYSDK_OFFSET(0x6BC8C10)
#define PROTO_GALAXY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BC9A70)
#define PROTO_GALAXY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC91A0)
#define PROTO_GALAXY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BC9010)
#define PROTO_GALAXY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC93A0)
#define PROTO_GALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC9700)
#define PROTO_GALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC86D0)
#define PROTO_GALAXY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC95A0)
#define PROTO_GALAXY_SET_COSTITEMS_OFFSET UNITYSDK_OFFSET(0x6BC8FB0)
#define PROTO_GALAXY_SET_FARTHESTLAYER_OFFSET UNITYSDK_OFFSET(0x6BC9370)
#define PROTO_GALAXY_SET_GATEPROGRESS_OFFSET UNITYSDK_OFFSET(0x6BC9E80)
#define PROTO_GALAXY_SET_ID_OFFSET UNITYSDK_OFFSET(0x6BC9580)
#define PROTO_GALAXY_SET_ISUNCOVERED_OFFSET UNITYSDK_OFFSET(0x6BC9E70)
#define PROTO_GALAXY_SET_LOCKEDISLANDPROGRESS_OFFSET UNITYSDK_OFFSET(0x6BC8FA0)
#define PROTO_GALAXY_SET_NPCTEAM_OFFSET UNITYSDK_OFFSET(0x6BC86C0)
#define PROTO_GALAXY_SET_TOKENPROGRESS_OFFSET UNITYSDK_OFFSET(0x6BC8BF0)
#define PROTO_GALAXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BCA0D0)
#define PROTO_GALAXY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BC9E90)
#define PROTO_GALAXY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BC92D0)
#define PROTO_GALAXY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BC9060)
#define PROTO_GALAXY__CTOR_OFFSET UNITYSDK_OFFSET(0x6BC9380)

namespace Proto
{
	inline static constexpr unsigned int Galaxy_TypeDefinitionIndex = 33595;

	class Galaxy : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Galaxy_TypeDefinitionIndex)->GetStaticField(0x14650, 2);
		}
		::Proto::CountProgress* gateProgress_; // 0x20
		::Proto::StellarSeaNpcTeam* npcTeam_; // 0x28
		::Proto::CountProgress* tokenProgress_; // 0x30
		::Proto::CountProgress* lockedIslandProgress_; // 0x38
		::Proto::RewardItems* costItems_; // 0x40
		::System::Boolean isUncovered_; // 0x48
		::System::Byte _padding0[0x3];
		::System::UInt32 farthestLayer_; // 0x4C
		::System::UInt32 id_; // 0x50

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::Galaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Galaxy*))((::PBYTE)hIl2Cpp + PROTO_GALAXY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcTeam(::Proto::StellarSeaNpcTeam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaNpcTeam*))((::PBYTE)hIl2Cpp + PROTO_GALAXY_SET_NPCTEAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CountProgress* get_LockedIslandProgress()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY_GET_LOCKEDISLANDPROGRESS_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_FarthestLayer()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY_GET_FARTHESTLAYER_OFFSET))(this);
		}

		::System::Void set_TokenProgress(::Proto::CountProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_GALAXY_SET_TOKENPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY_GET_ID_OFFSET))(this);
		}

		::Proto::CountProgress* get_TokenProgress()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY_GET_TOKENPROGRESS_OFFSET))(this);
		}

		::Proto::RewardItems* get_CostItems()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY_GET_COSTITEMS_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALAXY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_LockedIslandProgress(::Proto::CountProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_GALAXY_SET_LOCKEDISLANDPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CostItems(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_GALAXY_SET_COSTITEMS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::Galaxy* Clone()
		{
			return ((::Proto::Galaxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FarthestLayer(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALAXY_SET_FARTHESTLAYER_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::Galaxy*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Galaxy*&))((::PBYTE)hIl2Cpp + PROTO_GALAXY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::Galaxy*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Galaxy*&))((::PBYTE)hIl2Cpp + PROTO_GALAXY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::Galaxy* CreateInstance()
		{
			return ((::Proto::Galaxy*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALAXY_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsUncovered()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY_GET_ISUNCOVERED_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::StellarSeaNpcTeam* get_NpcTeam()
		{
			return ((::Proto::StellarSeaNpcTeam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY_GET_NPCTEAM_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::Galaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Galaxy*))((::PBYTE)hIl2Cpp + PROTO_GALAXY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::Galaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Galaxy*))((::PBYTE)hIl2Cpp + PROTO_GALAXY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CountProgress* get_GateProgress()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY_GET_GATEPROGRESS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::Galaxy* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Galaxy*))((::PBYTE)hIl2Cpp + PROTO_GALAXY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsUncovered(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GALAXY_SET_ISUNCOVERED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GateProgress(::Proto::CountProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_GALAXY_SET_GATEPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXY_TOSTRING_OFFSET))(this);
		}
	};
}

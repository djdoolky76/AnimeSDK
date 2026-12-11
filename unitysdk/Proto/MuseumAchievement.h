#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ConditionTreeNode; }
namespace Proto { class ConjunctiveNormalForm; }
namespace System { class String; }

#define PROTO_MUSEUMACHIEVEMENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FE1380)
#define PROTO_MUSEUMACHIEVEMENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FE2040)
#define PROTO_MUSEUMACHIEVEMENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FE19C0)
#define PROTO_MUSEUMACHIEVEMENT_CLONE_OFFSET UNITYSDK_OFFSET(0x6FE1720)
#define PROTO_MUSEUMACHIEVEMENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FE15F0)
#define PROTO_MUSEUMACHIEVEMENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FE14E0)
#define PROTO_MUSEUMACHIEVEMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FE16F0)
#define PROTO_MUSEUMACHIEVEMENT_GET_ACHIEVEMENTID_OFFSET UNITYSDK_OFFSET(0x6FE1710)
#define PROTO_MUSEUMACHIEVEMENT_GET_CONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x6FE0ED0)
#define PROTO_MUSEUMACHIEVEMENT_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x6FE16A0)
#define PROTO_MUSEUMACHIEVEMENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FE1030)
#define PROTO_MUSEUMACHIEVEMENT_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0x6FE11A0)
#define PROTO_MUSEUMACHIEVEMENT_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0x6FE1150)
#define PROTO_MUSEUMACHIEVEMENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FE1660)
#define PROTO_MUSEUMACHIEVEMENT_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6FE2030)
#define PROTO_MUSEUMACHIEVEMENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FE0F00)
#define PROTO_MUSEUMACHIEVEMENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FE0D10)
#define PROTO_MUSEUMACHIEVEMENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FE1390)
#define PROTO_MUSEUMACHIEVEMENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FE1160)
#define PROTO_MUSEUMACHIEVEMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FE11B0)
#define PROTO_MUSEUMACHIEVEMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FE1C60)
#define PROTO_MUSEUMACHIEVEMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FE16B0)
#define PROTO_MUSEUMACHIEVEMENT_SET_ACHIEVEMENTID_OFFSET UNITYSDK_OFFSET(0x6FE1BA0)
#define PROTO_MUSEUMACHIEVEMENT_SET_CONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x6FE2020)
#define PROTO_MUSEUMACHIEVEMENT_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0x6FE1700)
#define PROTO_MUSEUMACHIEVEMENT_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0x6FE1690)
#define PROTO_MUSEUMACHIEVEMENT_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0x6FE16E0)
#define PROTO_MUSEUMACHIEVEMENT_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6FE1BB0)
#define PROTO_MUSEUMACHIEVEMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FE1990)
#define PROTO_MUSEUMACHIEVEMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FE1B70)
#define PROTO_MUSEUMACHIEVEMENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FE1BC0)
#define PROTO_MUSEUMACHIEVEMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FE1870)
#define PROTO_MUSEUMACHIEVEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x6FE0EE0)

namespace Proto
{
	inline static constexpr unsigned int MuseumAchievement_TypeDefinitionIndex = 35263;

	class MuseumAchievement : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MuseumAchievement_TypeDefinitionIndex)->GetStaticField(0x15A78, 2);
		}
		::Proto::ConditionTreeNode* conditionTree_; // 0x20
		::Proto::ConjunctiveNormalForm* condition_; // 0x28
		::System::UInt32 timestamp_; // 0x30
		::System::UInt32 achievementId_; // 0x34
		::System::Boolean isFinish_; // 0x38
		::System::Boolean isUnlock_; // 0x39

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MuseumAchievement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumAchievement*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::MuseumAchievement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumAchievement*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ConditionTreeNode* get_ConditionTree()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_GET_CONDITIONTREE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsUnlock()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_GET_ISUNLOCK_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MuseumAchievement*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MuseumAchievement*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_GET_ISFINISH_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::MuseumAchievement*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumAchievement*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::MuseumAchievement* CreateInstance()
		{
			return ((::Proto::MuseumAchievement*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsFinish(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_SET_ISFINISH_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ConjunctiveNormalForm* get_Condition()
		{
			return ((::Proto::ConjunctiveNormalForm*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_GET_CONDITION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsUnlock(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_SET_ISUNLOCK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MuseumAchievement* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MuseumAchievement*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Condition(::Proto::ConjunctiveNormalForm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConjunctiveNormalForm*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_SET_CONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AchievementId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_GET_ACHIEVEMENTID_OFFSET))(this);
		}

		::Proto::MuseumAchievement* Clone()
		{
			return ((::Proto::MuseumAchievement*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MuseumAchievement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumAchievement*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_AchievementId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_SET_ACHIEVEMENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Timestamp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ConditionTree(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_SET_CONDITIONTREE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Timestamp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_GET_TIMESTAMP_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENT_CALCULATESIZE_OFFSET))(this);
		}
	};
}

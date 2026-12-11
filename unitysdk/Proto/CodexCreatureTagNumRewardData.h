#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_CODEXCREATURETAGNUMREWARDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x800E280)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x800EB20)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x800E4A0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x800F230)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x800F450)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x800E2E0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x800E270)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x800E600)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_CREATURENUM_OFFSET UNITYSDK_OFFSET(0x800E680)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_CURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0x800F4D0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x800E980)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x800E180)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x800E970)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x800E5D0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x800EAF0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_TAG_OFFSET UNITYSDK_OFFSET(0x800EAE0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x800F340)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x800E840)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x800E290)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x800E130)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x800E690)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x800ED20)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x800F1F0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x800E170)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_SET_CREATURENUM_OFFSET UNITYSDK_OFFSET(0x800EAA0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_SET_CURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0x800E610)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_SET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x800E260)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x800E670)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x800F220)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_SET_TAG_OFFSET UNITYSDK_OFFSET(0x800E620)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x800E230)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x800EAB0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x800E190)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x800F280)
#define PROTO_CODEXCREATURETAGNUMREWARDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x800EB00)

namespace Proto
{
	inline static constexpr unsigned int CodexCreatureTagNumRewardData_TypeDefinitionIndex = 40370;

	class CodexCreatureTagNumRewardData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexCreatureTagNumRewardData_TypeDefinitionIndex)->GetStaticField(0x16A78, 2);
		}
		::System::String* tag_; // 0x20
		::Proto::RewardItems* rewards_; // 0x28
		::System::UInt32 creatureNum_; // 0x30
		::System::UInt32 currentCount_; // 0x34
		::System::Boolean isRewardTaken_; // 0x38
		::System::Boolean isUnlocked_; // 0x39
		::System::Byte _padding0[0x2];
		::System::UInt32 configId_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexCreatureTagNumRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCreatureTagNumRewardData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexCreatureTagNumRewardData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexCreatureTagNumRewardData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsRewardTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_ISREWARDTAKEN_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsRewardTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_SET_ISREWARDTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::CodexCreatureTagNumRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexCreatureTagNumRewardData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CodexCreatureTagNumRewardData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCreatureTagNumRewardData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::CodexCreatureTagNumRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCreatureTagNumRewardData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_CurrentCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_SET_CURRENTCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Tag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_SET_TAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsUnlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_SET_ISUNLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CreatureNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_CREATURENUM_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_ISUNLOCKED_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_CreatureNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_SET_CREATURENUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_Tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_TAG_OFFSET))(this);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_REWARDS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CodexCreatureTagNumRewardData* Clone()
		{
			return ((::Proto::CodexCreatureTagNumRewardData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CodexCreatureTagNumRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCreatureTagNumRewardData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CodexCreatureTagNumRewardData* CreateInstance()
		{
			return ((::Proto::CodexCreatureTagNumRewardData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_CurrentCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATA_GET_CURRENTCOUNT_OFFSET))(this);
		}
	};
}

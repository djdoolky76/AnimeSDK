#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LetterType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LetterName; }
namespace Proto { class RewardItems; }
namespace Proto { class VariantParam; }
namespace System { class String; }

#define PROTO_LETTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EC0EE0)
#define PROTO_LETTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EC0F00)
#define PROTO_LETTER_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EBF840)
#define PROTO_LETTER_CLONE_OFFSET UNITYSDK_OFFSET(0x7EC03C0)
#define PROTO_LETTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EC16B0)
#define PROTO_LETTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EC0BD0)
#define PROTO_LETTER_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EC17F0)
#define PROTO_LETTER_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7EC0A60)
#define PROTO_LETTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EC0670)
#define PROTO_LETTER_GET_EXPIRYTIME_OFFSET UNITYSDK_OFFSET(0x7EBF6D0)
#define PROTO_LETTER_GET_FROMNAME_OFFSET UNITYSDK_OFFSET(0x7EC1960)
#define PROTO_LETTER_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7EC19E0)
#define PROTO_LETTER_GET_ISBUFFERED_OFFSET UNITYSDK_OFFSET(0x7EC1300)
#define PROTO_LETTER_GET_ISREAD_OFFSET UNITYSDK_OFFSET(0x7EC0B90)
#define PROTO_LETTER_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x7EC19D0)
#define PROTO_LETTER_GET_LETTERTYPE_OFFSET UNITYSDK_OFFSET(0x7EC0ED0)
#define PROTO_LETTER_GET_NPCFAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x7EBF6E0)
#define PROTO_LETTER_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7EBF720)
#define PROTO_LETTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EC0BA0)
#define PROTO_LETTER_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7EC19A0)
#define PROTO_LETTER_GET_SENDTIME_OFFSET UNITYSDK_OFFSET(0x7EC17C0)
#define PROTO_LETTER_GET_TONAME_OFFSET UNITYSDK_OFFSET(0x7EC19C0)
#define PROTO_LETTER_GET_VARLIST_OFFSET UNITYSDK_OFFSET(0x7EBF730)
#define PROTO_LETTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EC1820)
#define PROTO_LETTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EC0750)
#define PROTO_LETTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EC0410)
#define PROTO_LETTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EBF800)
#define PROTO_LETTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EC1310)
#define PROTO_LETTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EBFB50)
#define PROTO_LETTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EC0640)
#define PROTO_LETTER_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7EC0740)
#define PROTO_LETTER_SET_EXPIRYTIME_OFFSET UNITYSDK_OFFSET(0x7EC03B0)
#define PROTO_LETTER_SET_FROMNAME_OFFSET UNITYSDK_OFFSET(0x7EC0730)
#define PROTO_LETTER_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7EBF7F0)
#define PROTO_LETTER_SET_ISBUFFERED_OFFSET UNITYSDK_OFFSET(0x7EC1800)
#define PROTO_LETTER_SET_ISREAD_OFFSET UNITYSDK_OFFSET(0x7EC19B0)
#define PROTO_LETTER_SET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x7EBFB40)
#define PROTO_LETTER_SET_LETTERTYPE_OFFSET UNITYSDK_OFFSET(0x7EC1950)
#define PROTO_LETTER_SET_NPCFAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x7EC17D0)
#define PROTO_LETTER_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x7EC0A70)
#define PROTO_LETTER_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7EC1810)
#define PROTO_LETTER_SET_SENDTIME_OFFSET UNITYSDK_OFFSET(0x7EC0EF0)
#define PROTO_LETTER_SET_TONAME_OFFSET UNITYSDK_OFFSET(0x7EC17E0)
#define PROTO_LETTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EBF6F0)
#define PROTO_LETTER_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EC1970)
#define PROTO_LETTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EC0A80)
#define PROTO_LETTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EC0460)
#define PROTO_LETTER__CTOR_OFFSET UNITYSDK_OFFSET(0x7EBF740)

namespace Proto
{
	inline static constexpr unsigned int Letter_TypeDefinitionIndex = 39543;

	class Letter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::VariantParam*>** StaticGet__repeated_varList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::VariantParam*>**)Il2CppClass::FromTypeDefinitionIndex(Letter_TypeDefinitionIndex)->GetStaticField(0x16B00, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Letter_TypeDefinitionIndex)->GetStaticField(0x16B08, 2);
		}
		::Proto::RewardItems* rewards_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::VariantParam*>* varList_; // 0x28
		::Proto::LetterName* toName_; // 0x30
		::Proto::LetterName* fromName_; // 0x38
		::System::UInt32 npcFavorLevel_; // 0x40
		::System::Byte _padding0[0x4];
		::System::UInt64 guid_; // 0x48
		::System::Boolean isBuffered_; // 0x50
		::System::Boolean isRead_; // 0x51
		::System::Boolean isRewardTaken_; // 0x52
		::System::Byte _padding1[0x1];
		::Proto::LetterType letterType_; // 0x54
		::System::UInt32 expiryTime_; // 0x58
		::System::UInt32 sendTime_; // 0x5C
		::System::UInt32 npcId_; // 0x60
		::System::UInt32 configId_; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LETTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::Letter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Letter*))((::PBYTE)hIl2Cpp + PROTO_LETTER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ExpiryTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_EXPIRYTIME_OFFSET))(this);
		}

		::System::UInt32 get_NpcFavorLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_NPCFAVORLEVEL_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_NPCID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::VariantParam*>* get_VarList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::VariantParam*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_VARLIST_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LETTER_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::Letter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Letter*&))((::PBYTE)hIl2Cpp + PROTO_LETTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LETTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsRewardTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LETTER_SET_ISREWARDTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LETTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ExpiryTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LETTER_SET_EXPIRYTIME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::Letter* Clone()
		{
			return ((::Proto::Letter*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_FromName(::Proto::LetterName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterName*))((::PBYTE)hIl2Cpp + PROTO_LETTER_SET_FROMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LETTER_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::Letter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Letter*))((::PBYTE)hIl2Cpp + PROTO_LETTER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LETTER_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_ISREAD_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::Letter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Letter*&))((::PBYTE)hIl2Cpp + PROTO_LETTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::LetterType get_LetterType()
		{
			return ((::Proto::LetterType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_LETTERTYPE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SendTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LETTER_SET_SENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsBuffered()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_ISBUFFERED_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LETTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::Letter* CreateInstance()
		{
			return ((::Proto::Letter*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTER_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_SendTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_SENDTIME_OFFSET))(this);
		}

		::System::Void set_NpcFavorLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LETTER_SET_NPCFAVORLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ToName(::Proto::LetterName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterName*))((::PBYTE)hIl2Cpp + PROTO_LETTER_SET_TONAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::Letter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Letter*))((::PBYTE)hIl2Cpp + PROTO_LETTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsBuffered(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LETTER_SET_ISBUFFERED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_LETTER_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_LetterType(::Proto::LetterType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterType))((::PBYTE)hIl2Cpp + PROTO_LETTER_SET_LETTERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LetterName* get_FromName()
		{
			return ((::Proto::LetterName*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_FROMNAME_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_REWARDS_OFFSET))(this);
		}

		::System::Void set_IsRead(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LETTER_SET_ISREAD_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LetterName* get_ToName()
		{
			return ((::Proto::LetterName*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_TONAME_OFFSET))(this);
		}

		::System::Boolean get_IsRewardTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_ISREWARDTAKEN_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTER_GET_GUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::Letter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Letter*))((::PBYTE)hIl2Cpp + PROTO_LETTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

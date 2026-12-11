#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_ACTIVITYMAILREWARDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E74320)
#define PROTO_ACTIVITYMAILREWARDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E74750)
#define PROTO_ACTIVITYMAILREWARDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E73820)
#define PROTO_ACTIVITYMAILREWARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7E73990)
#define PROTO_ACTIVITYMAILREWARDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E745F0)
#define PROTO_ACTIVITYMAILREWARDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E74110)
#define PROTO_ACTIVITYMAILREWARDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E74310)
#define PROTO_ACTIVITYMAILREWARDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E74380)
#define PROTO_ACTIVITYMAILREWARDDATA_GET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x7E73BC0)
#define PROTO_ACTIVITYMAILREWARDDATA_GET_MAILCFGID_OFFSET UNITYSDK_OFFSET(0x7E744A0)
#define PROTO_ACTIVITYMAILREWARDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E740C0)
#define PROTO_ACTIVITYMAILREWARDDATA_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x7E745A0)
#define PROTO_ACTIVITYMAILREWARDDATA_GET_SENTBYMAIL_OFFSET UNITYSDK_OFFSET(0x7E74330)
#define PROTO_ACTIVITYMAILREWARDDATA_GET_TAKETIME_OFFSET UNITYSDK_OFFSET(0x7E745B0)
#define PROTO_ACTIVITYMAILREWARDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E74510)
#define PROTO_ACTIVITYMAILREWARDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E73F90)
#define PROTO_ACTIVITYMAILREWARDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E73A20)
#define PROTO_ACTIVITYMAILREWARDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E744C0)
#define PROTO_ACTIVITYMAILREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E74870)
#define PROTO_ACTIVITYMAILREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E73BD0)
#define PROTO_ACTIVITYMAILREWARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E74340)
#define PROTO_ACTIVITYMAILREWARDDATA_SET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x7E74860)
#define PROTO_ACTIVITYMAILREWARDDATA_SET_MAILCFGID_OFFSET UNITYSDK_OFFSET(0x7E744B0)
#define PROTO_ACTIVITYMAILREWARDDATA_SET_SENTBYMAIL_OFFSET UNITYSDK_OFFSET(0x7E73980)
#define PROTO_ACTIVITYMAILREWARDDATA_SET_TAKETIME_OFFSET UNITYSDK_OFFSET(0x7E74100)
#define PROTO_ACTIVITYMAILREWARDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E73F60)
#define PROTO_ACTIVITYMAILREWARDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E745C0)
#define PROTO_ACTIVITYMAILREWARDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E749B0)
#define PROTO_ACTIVITYMAILREWARDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E73EB0)
#define PROTO_ACTIVITYMAILREWARDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E73A90)

namespace Proto
{
	inline static constexpr unsigned int ActivityMailRewardData_TypeDefinitionIndex = 27472;

	class ActivityMailRewardData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_rewardItems_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityMailRewardData_TypeDefinitionIndex)->GetStaticField(0x1BF70, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityMailRewardData_TypeDefinitionIndex)->GetStaticField(0x1BF78, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* rewardItems_; // 0x20
		::System::UInt32 takeTime_; // 0x28
		::System::Boolean sentByMail_; // 0x2C
		::System::Boolean isTaken_; // 0x2D
		::System::Byte _padding0[0x2];
		::System::UInt32 mailCfgId_; // 0x30

		::System::Void _ctor(::Proto::ActivityMailRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityMailRewardData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_SentByMail(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_SET_SENTBYMAIL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ActivityMailRewardData* Clone()
		{
			return ((::Proto::ActivityMailRewardData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_GET_ISTAKEN_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_TakeTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_SET_TAKETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ActivityMailRewardData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityMailRewardData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityMailRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityMailRewardData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ActivityMailRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityMailRewardData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_SentByMail()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_GET_SENTBYMAIL_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_MailCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_GET_MAILCFGID_OFFSET))(this);
		}

		::System::Void set_MailCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_SET_MAILCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityMailRewardData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityMailRewardData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::ActivityMailRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityMailRewardData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_RewardItems()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_GET_REWARDITEMS_OFFSET))(this);
		}

		::System::UInt32 get_TakeTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_GET_TAKETIME_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ActivityMailRewardData* CreateInstance()
		{
			return ((::Proto::ActivityMailRewardData*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_SET_ISTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYMAILREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

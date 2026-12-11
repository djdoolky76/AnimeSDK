#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BpDailyReward; }
namespace Proto { class VipCardDailyReward; }
namespace System { class String; }

#define PROTO_DAILYREWARDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7220DC0)
#define PROTO_DAILYREWARDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7221A20)
#define PROTO_DAILYREWARDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7220DD0)
#define PROTO_DAILYREWARDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7221700)
#define PROTO_DAILYREWARDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7221B80)
#define PROTO_DAILYREWARDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7220C20)
#define PROTO_DAILYREWARDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7220F90)
#define PROTO_DAILYREWARDNOTIFY_GET_BPREWARD_OFFSET UNITYSDK_OFFSET(0x7221B70)
#define PROTO_DAILYREWARDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7220FA0)
#define PROTO_DAILYREWARDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7221C30)
#define PROTO_DAILYREWARDNOTIFY_GET_VIPCARDREWARD_OFFSET UNITYSDK_OFFSET(0x7220A40)
#define PROTO_DAILYREWARDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7221380)
#define PROTO_DAILYREWARDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7221150)
#define PROTO_DAILYREWARDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7220A50)
#define PROTO_DAILYREWARDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72210C0)
#define PROTO_DAILYREWARDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7221280)
#define PROTO_DAILYREWARDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72218E0)
#define PROTO_DAILYREWARDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7221110)
#define PROTO_DAILYREWARDNOTIFY_SET_BPREWARD_OFFSET UNITYSDK_OFFSET(0x7221A00)
#define PROTO_DAILYREWARDNOTIFY_SET_VIPCARDREWARD_OFFSET UNITYSDK_OFFSET(0x7221A10)
#define PROTO_DAILYREWARDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72216D0)
#define PROTO_DAILYREWARDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7220D90)
#define PROTO_DAILYREWARDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7221AA0)
#define PROTO_DAILYREWARDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72216B0)
#define PROTO_DAILYREWARDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7221520)

namespace Proto
{
	inline static constexpr unsigned int DailyRewardNotify_TypeDefinitionIndex = 36590;

	class DailyRewardNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DailyRewardNotify_TypeDefinitionIndex)->GetStaticField(0x1D4E0, 2);
		}
		::Proto::VipCardDailyReward* vipCardReward_; // 0x20
		::Proto::BpDailyReward* bpReward_; // 0x28

		::System::Void _ctor(::Proto::DailyRewardNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyRewardNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY__CTOR_1_OFFSET))(this);
		}

		::Proto::VipCardDailyReward* get_VipCardReward()
		{
			return ((::Proto::VipCardDailyReward*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_GET_VIPCARDREWARD_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DailyRewardNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyRewardNotify*&))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::DailyRewardNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyRewardNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::DailyRewardNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DailyRewardNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::DailyRewardNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DailyRewardNotify*&))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::DailyRewardNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyRewardNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::DailyRewardNotify* Clone()
		{
			return ((::Proto::DailyRewardNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BpReward(::Proto::BpDailyReward* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BpDailyReward*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_SET_BPREWARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_VipCardReward(::Proto::VipCardDailyReward* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VipCardDailyReward*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_SET_VIPCARDREWARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::BpDailyReward* get_BpReward()
		{
			return ((::Proto::BpDailyReward*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_GET_BPREWARD_OFFSET))(this);
		}

		static ::Proto::DailyRewardNotify* CreateInstance()
		{
			return ((::Proto::DailyRewardNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDNOTIFY_GET_PARSER_OFFSET))();
		}
	};
}

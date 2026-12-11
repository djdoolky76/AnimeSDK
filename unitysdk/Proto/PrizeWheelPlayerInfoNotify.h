#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PrizeWheelRewardInfo; }
namespace System { class String; }

#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70F35A0)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70F4380)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70F3CE0)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x70F36B0)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70F4500)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70F3B50)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70F4370)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_GET_DAILYEXTRAREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x70F4140)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70F4190)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_GET_HASREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0x70F3E00)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70F4320)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_GET_REWARDINFO_OFFSET UNITYSDK_OFFSET(0x70F4310)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70F4430)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70F3A20)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70F37A0)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70F42C0)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70F4000)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70F3E10)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70F4150)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_SET_DAILYEXTRAREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x70F3600)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_SET_HASREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0x70F4360)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_SET_REWARDINFO_OFFSET UNITYSDK_OFFSET(0x70F42B0)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70F35B0)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70F3570)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70F3610)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70F3990)
#define PROTO_PRIZEWHEELPLAYERINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x70F35E0)

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelPlayerInfoNotify_TypeDefinitionIndex = 35872;

	class PrizeWheelPlayerInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelPlayerInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1C8A0, 2);
		}
		::Proto::PrizeWheelRewardInfo* rewardInfo_; // 0x20
		::System::UInt32 dailyExtraRewardCount_; // 0x28
		::System::Boolean hasRewardToTake_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PrizeWheelPlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelPlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_DailyExtraRewardCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_SET_DAILYEXTRAREWARDCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PrizeWheelPlayerInfoNotify* Clone()
		{
			return ((::Proto::PrizeWheelPlayerInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PrizeWheelPlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelPlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_HasRewardToTake()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_GET_HASREWARDTOTAKE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_DailyExtraRewardCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_GET_DAILYEXTRAREWARDCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_RewardInfo(::Proto::PrizeWheelRewardInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_SET_REWARDINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PrizeWheelPlayerInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PrizeWheelPlayerInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PrizeWheelRewardInfo* get_RewardInfo()
		{
			return ((::Proto::PrizeWheelRewardInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_GET_REWARDINFO_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_HasRewardToTake(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_SET_HASREWARDTOTAKE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PrizeWheelPlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PrizeWheelPlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PrizeWheelPlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelPlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::PrizeWheelPlayerInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelPlayerInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::PrizeWheelPlayerInfoNotify* CreateInstance()
		{
			return ((::Proto::PrizeWheelPlayerInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}

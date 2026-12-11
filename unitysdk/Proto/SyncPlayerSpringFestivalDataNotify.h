#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69BFB70)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69C03C0)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69BFB80)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69BFE10)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69BF9A0)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69BFD50)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69BFEA0)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_GET_DAILYREDENVELOPERECEIVECOUNT_OFFSET UNITYSDK_OFFSET(0x69BFF80)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_GET_DAILYUPLUCKYBAGID_OFFSET UNITYSDK_OFFSET(0x69BFB10)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_GET_DAILYUPLUCKYBAGOWNERUID_OFFSET UNITYSDK_OFFSET(0x69C0550)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69C0010)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69BFB30)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69C0600)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69C0390)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69BFC30)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69BFA50)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69C0560)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69C0120)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69BFFD0)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_SET_DAILYREDENVELOPERECEIVECOUNT_OFFSET UNITYSDK_OFFSET(0x69BFB20)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_SET_DAILYUPLUCKYBAGID_OFFSET UNITYSDK_OFFSET(0x69BFFC0)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_SET_DAILYUPLUCKYBAGOWNERUID_OFFSET UNITYSDK_OFFSET(0x69BFC20)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69BFF90)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69C0730)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x69BFEB0)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69BFAA0)
#define PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x69BFAC0)

namespace Proto
{
	inline static constexpr unsigned int SyncPlayerSpringFestivalDataNotify_TypeDefinitionIndex = 32628;

	class SyncPlayerSpringFestivalDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncPlayerSpringFestivalDataNotify_TypeDefinitionIndex)->GetStaticField(0x16320, 2);
		}
		::System::UInt32 dailyUpLuckyBagOwnerUid_; // 0x20
		::System::UInt32 dailyUpLuckyBagId_; // 0x24
		::System::UInt32 dailyRedEnvelopeReceiveCount_; // 0x28

		::System::Void _ctor(::Proto::SyncPlayerSpringFestivalDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerSpringFestivalDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY__CCTOR_OFFSET))();
		}

		static ::Proto::SyncPlayerSpringFestivalDataNotify* CreateInstance()
		{
			return ((::Proto::SyncPlayerSpringFestivalDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SyncPlayerSpringFestivalDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncPlayerSpringFestivalDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_DailyUpLuckyBagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_GET_DAILYUPLUCKYBAGID_OFFSET))(this);
		}

		::System::Void set_DailyRedEnvelopeReceiveCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_SET_DAILYREDENVELOPERECEIVECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_DailyUpLuckyBagOwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_SET_DAILYUPLUCKYBAGOWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SyncPlayerSpringFestivalDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerSpringFestivalDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SyncPlayerSpringFestivalDataNotify* Clone()
		{
			return ((::Proto::SyncPlayerSpringFestivalDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SyncPlayerSpringFestivalDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncPlayerSpringFestivalDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_DailyRedEnvelopeReceiveCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_GET_DAILYREDENVELOPERECEIVECOUNT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_DailyUpLuckyBagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_SET_DAILYUPLUCKYBAGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SyncPlayerSpringFestivalDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerSpringFestivalDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SyncPlayerSpringFestivalDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerSpringFestivalDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_DailyUpLuckyBagOwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_GET_DAILYUPLUCKYBAGOWNERUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSPRINGFESTIVALDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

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

#define PROTO_STARMESSAGEREPUTATIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65F5DE0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65F6180)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65F6030)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x65F5DF0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65F6060)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65F5BE0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x65F6550)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_GET_DAILYPUBLISHLIMIT_OFFSET UNITYSDK_OFFSET(0x65F6020)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_GET_DAILYPULLFROMOTHERSLIMIT_OFFSET UNITYSDK_OFFSET(0x65F64B0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65F6970)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x65F63F0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_GET_NEXTREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x65F6A90)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65F6510)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_GET_SCORE_OFFSET UNITYSDK_OFFSET(0x65F63A0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65F64D0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65F5EF0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65F5AC0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65F6110)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65F5CF0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65F6560)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65F6930)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_SET_DAILYPUBLISHLIMIT_OFFSET UNITYSDK_OFFSET(0x65F64A0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_SET_DAILYPULLFROMOTHERSLIMIT_OFFSET UNITYSDK_OFFSET(0x65F64C0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x65F6920)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_SET_NEXTREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x65F5CB0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_SET_SCORE_OFFSET UNITYSDK_OFFSET(0x65F63B0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65F5CC0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x65F63C0)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x65F6400)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65F5E90)
#define PROTO_STARMESSAGEREPUTATIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x65F6160)

namespace Proto
{
	inline static constexpr unsigned int StarMessageReputationNotify_TypeDefinitionIndex = 30617;

	class StarMessageReputationNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageReputationNotify_TypeDefinitionIndex)->GetStaticField(0x15D20, 2);
		}
		::System::UInt32 level_; // 0x20
		::System::UInt32 dailyPublishLimit_; // 0x24
		::System::UInt32 dailyPullFromOthersLimit_; // 0x28
		::System::UInt32 score_; // 0x2C
		::System::Int64 nextRefreshTime_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarMessageReputationNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReputationNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StarMessageReputationNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReputationNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_NextRefreshTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_SET_NEXTREFRESHTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StarMessageReputationNotify* Clone()
		{
			return ((::Proto::StarMessageReputationNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_DailyPublishLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_GET_DAILYPUBLISHLIMIT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::StarMessageReputationNotify* CreateInstance()
		{
			return ((::Proto::StarMessageReputationNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Score()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_GET_SCORE_OFFSET))(this);
		}

		::System::Void set_Score(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_SET_SCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_GET_LEVEL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageReputationNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReputationNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageReputationNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageReputationNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_DailyPublishLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_SET_DAILYPUBLISHLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DailyPullFromOthersLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_GET_DAILYPULLFROMOTHERSLIMIT_OFFSET))(this);
		}

		::System::Void set_DailyPullFromOthersLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_SET_DAILYPULLFROMOTHERSLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::StarMessageReputationNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReputationNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StarMessageReputationNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageReputationNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int64 get_NextRefreshTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPUTATIONNOTIFY_GET_NEXTREFRESHTIME_OFFSET))(this);
		}
	};
}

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

#define PROTO_DAILYTASKSTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80310F0)
#define PROTO_DAILYTASKSTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8030F10)
#define PROTO_DAILYTASKSTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x8030990)
#define PROTO_DAILYTASKSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x8031310)
#define PROTO_DAILYTASKSTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8030C80)
#define PROTO_DAILYTASKSTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80308D0)
#define PROTO_DAILYTASKSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8030C70)
#define PROTO_DAILYTASKSTATE_GET_CHANGNUB_OFFSET UNITYSDK_OFFSET(0x8030810)
#define PROTO_DAILYTASKSTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8030DF0)
#define PROTO_DAILYTASKSTATE_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x8030B00)
#define PROTO_DAILYTASKSTATE_GET_ISFINSH_OFFSET UNITYSDK_OFFSET(0x80310A0)
#define PROTO_DAILYTASKSTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80310B0)
#define PROTO_DAILYTASKSTATE_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x8030B10)
#define PROTO_DAILYTASKSTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8031270)
#define PROTO_DAILYTASKSTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8031100)
#define PROTO_DAILYTASKSTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8030B30)
#define PROTO_DAILYTASKSTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8030D30)
#define PROTO_DAILYTASKSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8030820)
#define PROTO_DAILYTASKSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80313B0)
#define PROTO_DAILYTASKSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8030DB0)
#define PROTO_DAILYTASKSTATE_SET_CHANGNUB_OFFSET UNITYSDK_OFFSET(0x8031260)
#define PROTO_DAILYTASKSTATE_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x8030B20)
#define PROTO_DAILYTASKSTATE_SET_ISFINSH_OFFSET UNITYSDK_OFFSET(0x8031300)
#define PROTO_DAILYTASKSTATE_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0x8030800)
#define PROTO_DAILYTASKSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8030D80)
#define PROTO_DAILYTASKSTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x8031230)
#define PROTO_DAILYTASKSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x8030A30)
#define PROTO_DAILYTASKSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80312A0)
#define PROTO_DAILYTASKSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x8030C50)

namespace Proto
{
	inline static constexpr unsigned int DailyTaskState_TypeDefinitionIndex = 40449;

	class DailyTaskState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DailyTaskState_TypeDefinitionIndex)->GetStaticField(0x1E5F8, 2);
		}
		::System::Boolean isFinsh_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 index_; // 0x24
		::System::UInt32 rewardID_; // 0x28
		::System::UInt32 changNub_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DailyTaskState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyTaskState*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RewardID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_SET_REWARDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ChangNub()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_GET_CHANGNUB_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::DailyTaskState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyTaskState*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_GET_INDEX_OFFSET))(this);
		}

		::System::UInt32 get_RewardID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_GET_REWARDID_OFFSET))(this);
		}

		::System::Void set_Index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::DailyTaskState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyTaskState*&))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::DailyTaskState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DailyTaskState*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::DailyTaskState* CreateInstance()
		{
			return ((::Proto::DailyTaskState*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::DailyTaskState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DailyTaskState*&))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsFinsh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_GET_ISFINSH_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ChangNub(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_SET_CHANGNUB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::DailyTaskState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyTaskState*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsFinsh(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_SET_ISFINSH_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::DailyTaskState* Clone()
		{
			return ((::Proto::DailyTaskState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYTASKSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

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

#define PROTO_BAZZARDAILYTASK_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D7D380)
#define PROTO_BAZZARDAILYTASK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D7D960)
#define PROTO_BAZZARDAILYTASK_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D7D500)
#define PROTO_BAZZARDAILYTASK_CLONE_OFFSET UNITYSDK_OFFSET(0x7D7CB90)
#define PROTO_BAZZARDAILYTASK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D7D3F0)
#define PROTO_BAZZARDAILYTASK_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D7D6E0)
#define PROTO_BAZZARDAILYTASK_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D7D5A0)
#define PROTO_BAZZARDAILYTASK_GET_COMPLETIONTIME_OFFSET UNITYSDK_OFFSET(0x7D7D360)
#define PROTO_BAZZARDAILYTASK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D7D830)
#define PROTO_BAZZARDAILYTASK_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x7D7D370)
#define PROTO_BAZZARDAILYTASK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D7D7C0)
#define PROTO_BAZZARDAILYTASK_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x7D7DBF0)
#define PROTO_BAZZARDAILYTASK_GET_TAKEREWARDTIME_OFFSET UNITYSDK_OFFSET(0x7D7D3E0)
#define PROTO_BAZZARDAILYTASK_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x7D7DC20)
#define PROTO_BAZZARDAILYTASK_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x7D7CB80)
#define PROTO_BAZZARDAILYTASK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D7D5B0)
#define PROTO_BAZZARDAILYTASK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D7D390)
#define PROTO_BAZZARDAILYTASK_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D7CC90)
#define PROTO_BAZZARDAILYTASK_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D7D460)
#define PROTO_BAZZARDAILYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D7CE00)
#define PROTO_BAZZARDAILYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D7CEE0)
#define PROTO_BAZZARDAILYTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D7D800)
#define PROTO_BAZZARDAILYTASK_SET_COMPLETIONTIME_OFFSET UNITYSDK_OFFSET(0x7D7DC00)
#define PROTO_BAZZARDAILYTASK_SET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x7D7D950)
#define PROTO_BAZZARDAILYTASK_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0x7D7D4F0)
#define PROTO_BAZZARDAILYTASK_SET_TAKEREWARDTIME_OFFSET UNITYSDK_OFFSET(0x7D7D7B0)
#define PROTO_BAZZARDAILYTASK_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x7D7D7F0)
#define PROTO_BAZZARDAILYTASK_SET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x7D7DC10)
#define PROTO_BAZZARDAILYTASK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D7DC30)
#define PROTO_BAZZARDAILYTASK_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D7D4C0)
#define PROTO_BAZZARDAILYTASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D7DC60)
#define PROTO_BAZZARDAILYTASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D7CDA0)
#define PROTO_BAZZARDAILYTASK__CTOR_OFFSET UNITYSDK_OFFSET(0x7D7D4A0)

namespace Proto
{
	inline static constexpr unsigned int BazzarDailyTask_TypeDefinitionIndex = 39072;

	class BazzarDailyTask : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BazzarDailyTask_TypeDefinitionIndex)->GetStaticField(0x1A198, 2);
		}
		::System::UInt32 rewardId_; // 0x20
		::System::UInt32 takeRewardTime_; // 0x24
		::System::UInt32 trackerId_; // 0x28
		::System::UInt32 completionTime_; // 0x2C
		::System::Boolean isCompleted_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 taskId_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::BazzarDailyTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTask*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_GET_TRACKERID_OFFSET))(this);
		}

		::Proto::BazzarDailyTask* Clone()
		{
			return ((::Proto::BazzarDailyTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_CompletionTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_GET_COMPLETIONTIME_OFFSET))(this);
		}

		::System::Boolean get_IsCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_GET_ISCOMPLETED_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::BazzarDailyTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTask*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TakeRewardTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_GET_TAKEREWARDTIME_OFFSET))(this);
		}

		static ::Proto::BazzarDailyTask* CreateInstance()
		{
			return ((::Proto::BazzarDailyTask*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RewardId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_SET_REWARDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::BazzarDailyTask* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BazzarDailyTask*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::BazzarDailyTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTask*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TakeRewardTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_SET_TAKEREWARDTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_GET_PARSER_OFFSET))();
		}

		::System::Void set_TaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsCompleted(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_SET_ISCOMPLETED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::BazzarDailyTask*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTask*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_RewardId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_GET_REWARDID_OFFSET))(this);
		}

		::System::Void set_CompletionTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_SET_COMPLETIONTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_SET_TRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_GET_TASKID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BazzarDailyTask*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BazzarDailyTask*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}

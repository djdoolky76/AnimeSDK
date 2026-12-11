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

#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6493870)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6494120)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6493E60)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x64939D0)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6494040)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6493DC0)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6493CE0)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6493F20)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64942B0)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x64939C0)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64939B0)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6493880)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6493AF0)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6493C30)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6493C80)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64941A0)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64942F0)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x6494110)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6493EF0)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6493840)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6493CF0)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6493BF0)
#define PROTO_BAZZARDAILYTASKTAKEREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x64940F0)

namespace Proto
{
	inline static constexpr unsigned int BazzarDailyTaskTakeRewardReq_TypeDefinitionIndex = 29725;

	class BazzarDailyTaskTakeRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BazzarDailyTaskTakeRewardReq_TypeDefinitionIndex)->GetStaticField(0x14C70, 2);
		}
		::System::UInt32 taskId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BazzarDailyTaskTakeRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTaskTakeRewardReq*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::BazzarDailyTaskTakeRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTaskTakeRewardReq*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_GET_TASKID_OFFSET))(this);
		}

		::Proto::BazzarDailyTaskTakeRewardReq* Clone()
		{
			return ((::Proto::BazzarDailyTaskTakeRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BazzarDailyTaskTakeRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BazzarDailyTaskTakeRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::BazzarDailyTaskTakeRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BazzarDailyTaskTakeRewardReq*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::BazzarDailyTaskTakeRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTaskTakeRewardReq*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::BazzarDailyTaskTakeRewardReq* CreateInstance()
		{
			return ((::Proto::BazzarDailyTaskTakeRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_TaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BazzarDailyTaskTakeRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTaskTakeRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKTAKEREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}

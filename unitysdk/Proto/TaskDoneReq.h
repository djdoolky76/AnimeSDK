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

#define PROTO_TASKDONEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7112690)
#define PROTO_TASKDONEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71127C0)
#define PROTO_TASKDONEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7112A90)
#define PROTO_TASKDONEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7112BA0)
#define PROTO_TASKDONEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7112EB0)
#define PROTO_TASKDONEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7112DC0)
#define PROTO_TASKDONEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7112950)
#define PROTO_TASKDONEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71126A0)
#define PROTO_TASKDONEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7112B30)
#define PROTO_TASKDONEREQ_GET_SELNEXTTASKID_OFFSET UNITYSDK_OFFSET(0x7113160)
#define PROTO_TASKDONEREQ_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x7113150)
#define PROTO_TASKDONEREQ_GET_TASKSTEPID_OFFSET UNITYSDK_OFFSET(0x7113140)
#define PROTO_TASKDONEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7112B70)
#define PROTO_TASKDONEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7112960)
#define PROTO_TASKDONEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7112C30)
#define PROTO_TASKDONEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7112F60)
#define PROTO_TASKDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71130A0)
#define PROTO_TASKDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71123F0)
#define PROTO_TASKDONEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7113180)
#define PROTO_TASKDONEREQ_SET_SELNEXTTASKID_OFFSET UNITYSDK_OFFSET(0x7113170)
#define PROTO_TASKDONEREQ_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x7112DB0)
#define PROTO_TASKDONEREQ_SET_TASKSTEPID_OFFSET UNITYSDK_OFFSET(0x7112DA0)
#define PROTO_TASKDONEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7112E80)
#define PROTO_TASKDONEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7112660)
#define PROTO_TASKDONEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7112FD0)
#define PROTO_TASKDONEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7112FB0)
#define PROTO_TASKDONEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7112D50)

namespace Proto
{
	inline static constexpr unsigned int TaskDoneReq_TypeDefinitionIndex = 35944;

	class TaskDoneReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TaskDoneReq_TypeDefinitionIndex)->GetStaticField(0x1CC30, 2);
		}
		::System::UInt32 taskID_; // 0x20
		::System::UInt32 taskStepID_; // 0x24
		::System::UInt32 selNextTaskID_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TaskDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskDoneReq*))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TaskDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TaskDoneReq*))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::TaskDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskDoneReq*))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TaskDoneReq* Clone()
		{
			return ((::Proto::TaskDoneReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_TaskStepID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_SET_TASKSTEPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TaskID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TaskDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskDoneReq*))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::TaskDoneReq* CreateInstance()
		{
			return ((::Proto::TaskDoneReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TaskDoneReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TaskDoneReq*&))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TaskStepID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_GET_TASKSTEPID_OFFSET))(this);
		}

		::System::UInt32 get_TaskID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_GET_TASKID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SelNextTaskID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_GET_SELNEXTTASKID_OFFSET))(this);
		}

		::System::Void set_SelNextTaskID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_SET_SELNEXTTASKID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TaskDoneReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskDoneReq*&))((::PBYTE)hIl2Cpp + PROTO_TASKDONEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}

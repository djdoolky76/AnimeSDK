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

#define PROTO_TIMEDIARYTASK_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7339A20)
#define PROTO_TIMEDIARYTASK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7339390)
#define PROTO_TIMEDIARYTASK_CLEAR_OFFSET UNITYSDK_OFFSET(0x733A170)
#define PROTO_TIMEDIARYTASK_CLONE_OFFSET UNITYSDK_OFFSET(0x7339850)
#define PROTO_TIMEDIARYTASK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73395A0)
#define PROTO_TIMEDIARYTASK_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7339A30)
#define PROTO_TIMEDIARYTASK_EQUALS_OFFSET UNITYSDK_OFFSET(0x7339A10)
#define PROTO_TIMEDIARYTASK_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0x7339840)
#define PROTO_TIMEDIARYTASK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7339270)
#define PROTO_TIMEDIARYTASK_GET_ISDONE_OFFSET UNITYSDK_OFFSET(0x7339FD0)
#define PROTO_TIMEDIARYTASK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7339800)
#define PROTO_TIMEDIARYTASK_GET_TARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0x733A210)
#define PROTO_TIMEDIARYTASK_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x7339B20)
#define PROTO_TIMEDIARYTASK_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x7339FF0)
#define PROTO_TIMEDIARYTASK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x733A220)
#define PROTO_TIMEDIARYTASK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x733A000)
#define PROTO_TIMEDIARYTASK_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73398F0)
#define PROTO_TIMEDIARYTASK_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7339650)
#define PROTO_TIMEDIARYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7339720)
#define PROTO_TIMEDIARYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7339C00)
#define PROTO_TIMEDIARYTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7339230)
#define PROTO_TIMEDIARYTASK_SET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0x7339FE0)
#define PROTO_TIMEDIARYTASK_SET_ISDONE_OFFSET UNITYSDK_OFFSET(0x7339FC0)
#define PROTO_TIMEDIARYTASK_SET_TARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0x73397F0)
#define PROTO_TIMEDIARYTASK_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x733A200)
#define PROTO_TIMEDIARYTASK_SET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x733A130)
#define PROTO_TIMEDIARYTASK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x733A140)
#define PROTO_TIMEDIARYTASK_WRITETO_OFFSET UNITYSDK_OFFSET(0x7339AF0)
#define PROTO_TIMEDIARYTASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x7339B30)
#define PROTO_TIMEDIARYTASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73396A0)
#define PROTO_TIMEDIARYTASK__CTOR_OFFSET UNITYSDK_OFFSET(0x73396C0)

namespace Proto
{
	inline static constexpr unsigned int TimeDiaryTask_TypeDefinitionIndex = 27199;

	class TimeDiaryTask : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TimeDiaryTask_TypeDefinitionIndex)->GetStaticField(0x193B8, 2);
		}
		::System::UInt32 taskId_; // 0x20
		::System::UInt32 targetProgress_; // 0x24
		::System::Boolean isDone_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 trackerId_; // 0x2C
		::System::UInt32 currentProgress_; // 0x30

		::System::Void _ctor(::Proto::TimeDiaryTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryTask*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::TimeDiaryTask* CreateInstance()
		{
			return ((::Proto::TimeDiaryTask*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TargetProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_SET_TARGETPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_CurrentProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_GET_CURRENTPROGRESS_OFFSET))(this);
		}

		::Proto::TimeDiaryTask* Clone()
		{
			return ((::Proto::TimeDiaryTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TimeDiaryTask* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TimeDiaryTask*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TimeDiaryTask*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryTask*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_GET_TASKID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsDone(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_SET_ISDONE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_GET_ISDONE_OFFSET))(this);
		}

		::System::Void set_CurrentProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_SET_CURRENTPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TimeDiaryTask*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TimeDiaryTask*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_TrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_GET_TRACKERID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_SET_TRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TimeDiaryTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryTask*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TargetProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_GET_TARGETPROGRESS_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TimeDiaryTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryTask*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASK_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

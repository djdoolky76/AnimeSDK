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

#define PROTO_CODEXTOPICTRACKERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6978980)
#define PROTO_CODEXTOPICTRACKERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6978170)
#define PROTO_CODEXTOPICTRACKERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6978A00)
#define PROTO_CODEXTOPICTRACKERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6978C10)
#define PROTO_CODEXTOPICTRACKERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6978300)
#define PROTO_CODEXTOPICTRACKERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6978B30)
#define PROTO_CODEXTOPICTRACKERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6978160)
#define PROTO_CODEXTOPICTRACKERDATA_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0x6978E20)
#define PROTO_CODEXTOPICTRACKERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6978030)
#define PROTO_CODEXTOPICTRACKERDATA_GET_GOALPROGRESS_OFFSET UNITYSDK_OFFSET(0x6978150)
#define PROTO_CODEXTOPICTRACKERDATA_GET_ISMANDATORY_OFFSET UNITYSDK_OFFSET(0x6978BF0)
#define PROTO_CODEXTOPICTRACKERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6978AA0)
#define PROTO_CODEXTOPICTRACKERDATA_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x6978C00)
#define PROTO_CODEXTOPICTRACKERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6978B00)
#define PROTO_CODEXTOPICTRACKERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6978820)
#define PROTO_CODEXTOPICTRACKERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6978D10)
#define PROTO_CODEXTOPICTRACKERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6978370)
#define PROTO_CODEXTOPICTRACKERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69783E0)
#define PROTO_CODEXTOPICTRACKERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6978530)
#define PROTO_CODEXTOPICTRACKERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6978AD0)
#define PROTO_CODEXTOPICTRACKERDATA_SET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0x69783D0)
#define PROTO_CODEXTOPICTRACKERDATA_SET_GOALPROGRESS_OFFSET UNITYSDK_OFFSET(0x6978020)
#define PROTO_CODEXTOPICTRACKERDATA_SET_ISMANDATORY_OFFSET UNITYSDK_OFFSET(0x6978E10)
#define PROTO_CODEXTOPICTRACKERDATA_SET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x69789F0)
#define PROTO_CODEXTOPICTRACKERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6978E30)
#define PROTO_CODEXTOPICTRACKERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6978950)
#define PROTO_CODEXTOPICTRACKERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6978490)
#define PROTO_CODEXTOPICTRACKERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69783B0)
#define PROTO_CODEXTOPICTRACKERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6978990)

namespace Proto
{
	inline static constexpr unsigned int CodexTopicTrackerData_TypeDefinitionIndex = 32423;

	class CodexTopicTrackerData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTopicTrackerData_TypeDefinitionIndex)->GetStaticField(0x185A8, 2);
		}
		::System::UInt32 trackerId_; // 0x20
		::System::UInt32 currentProgress_; // 0x24
		::System::Boolean isMandatory_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 goalProgress_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CodexTopicTrackerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTopicTrackerData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_GoalProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_SET_GOALPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_GoalProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_GET_GOALPROGRESS_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CodexTopicTrackerData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTopicTrackerData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::CodexTopicTrackerData* CreateInstance()
		{
			return ((::Proto::CodexTopicTrackerData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_CurrentProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_SET_CURRENTPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_SET_TRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTopicTrackerData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTopicTrackerData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CodexTopicTrackerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTopicTrackerData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTopicTrackerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTopicTrackerData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsMandatory()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_GET_ISMANDATORY_OFFSET))(this);
		}

		::System::UInt32 get_TrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_GET_TRACKERID_OFFSET))(this);
		}

		::Proto::CodexTopicTrackerData* Clone()
		{
			return ((::Proto::CodexTopicTrackerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexTopicTrackerData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTopicTrackerData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsMandatory(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_SET_ISMANDATORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CurrentProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_GET_CURRENTPROGRESS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICTRACKERDATA_TOSTRING_OFFSET))(this);
		}
	};
}

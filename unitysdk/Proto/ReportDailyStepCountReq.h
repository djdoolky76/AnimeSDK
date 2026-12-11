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

#define PROTO_REPORTDAILYSTEPCOUNTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82D6F60)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82D7290)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x82D6F70)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x82D6AE0)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82D6E40)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82D73E0)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x82D6960)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_GET_DAILYSTEPCOUNT_OFFSET UNITYSDK_OFFSET(0x82D7490)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82D6D20)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82D74A0)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_GET_REPORTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x82D75B0)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82D74E0)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82D69B0)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82D6B70)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82D6EF0)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82D7530)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82D7010)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82D6CE0)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_SET_DAILYSTEPCOUNT_OFFSET UNITYSDK_OFFSET(0x82D6970)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_SET_REPORTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x82D6CD0)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82D6980)
#define PROTO_REPORTDAILYSTEPCOUNTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x82D7500)
#define PROTO_REPORTDAILYSTEPCOUNTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x82D71C0)
#define PROTO_REPORTDAILYSTEPCOUNTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82D6C80)
#define PROTO_REPORTDAILYSTEPCOUNTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x82D6F40)

namespace Proto
{
	inline static constexpr unsigned int ReportDailyStepCountReq_TypeDefinitionIndex = 28739;

	class ReportDailyStepCountReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportDailyStepCountReq_TypeDefinitionIndex)->GetStaticField(0x14880, 2);
		}
		::System::UInt32 dailyStepCount_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 reportTimestamp_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ReportDailyStepCountReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportDailyStepCountReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ReportDailyStepCountReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportDailyStepCountReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_DailyStepCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_SET_DAILYSTEPCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ReportDailyStepCountReq* Clone()
		{
			return ((::Proto::ReportDailyStepCountReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_ReportTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_SET_REPORTTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::ReportDailyStepCountReq* CreateInstance()
		{
			return ((::Proto::ReportDailyStepCountReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReportDailyStepCountReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportDailyStepCountReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_DailyStepCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_GET_DAILYSTEPCOUNT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ReportDailyStepCountReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportDailyStepCountReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ReportDailyStepCountReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportDailyStepCountReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_ReportTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_GET_REPORTTIMESTAMP_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportDailyStepCountReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportDailyStepCountReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}

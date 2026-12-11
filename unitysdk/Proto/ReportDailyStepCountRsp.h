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

#define PROTO_REPORTDAILYSTEPCOUNTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7119CA0)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x711A070)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7119810)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7119AB0)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x711A1B0)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7119760)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x711A190)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_GET_DAILYSTEPCOUNT_OFFSET UNITYSDK_OFFSET(0x711A1A0)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7119D50)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7119A70)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71198A0)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7119FD0)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7119E70)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7119B40)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x711A260)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7119FF0)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71198B0)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7119D10)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_SET_DAILYSTEPCOUNT_OFFSET UNITYSDK_OFFSET(0x7119D00)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x711A180)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7119CD0)
#define PROTO_REPORTDAILYSTEPCOUNTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7119FA0)
#define PROTO_REPORTDAILYSTEPCOUNTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x711A2B0)
#define PROTO_REPORTDAILYSTEPCOUNTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7119CB0)
#define PROTO_REPORTDAILYSTEPCOUNTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7119C50)

namespace Proto
{
	inline static constexpr unsigned int ReportDailyStepCountRsp_TypeDefinitionIndex = 35960;

	class ReportDailyStepCountRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportDailyStepCountRsp_TypeDefinitionIndex)->GetStaticField(0x14888, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 dailyStepCount_; // 0x24

		::System::Void _ctor(::Proto::ReportDailyStepCountRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportDailyStepCountRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ReportDailyStepCountRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportDailyStepCountRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_GET_PARSER_OFFSET))();
		}

		::Proto::ReportDailyStepCountRsp* Clone()
		{
			return ((::Proto::ReportDailyStepCountRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_DailyStepCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_SET_DAILYSTEPCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::ReportDailyStepCountRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportDailyStepCountRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ReportDailyStepCountRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportDailyStepCountRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_DailyStepCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_GET_DAILYSTEPCOUNT_OFFSET))(this);
		}

		static ::Proto::ReportDailyStepCountRsp* CreateInstance()
		{
			return ((::Proto::ReportDailyStepCountRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::ReportDailyStepCountRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportDailyStepCountRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportDailyStepCountRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportDailyStepCountRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}

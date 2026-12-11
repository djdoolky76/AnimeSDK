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

#define PROTO_CALENDARSEASONLOADINGDONERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73789D0)
#define PROTO_CALENDARSEASONLOADINGDONERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7378E20)
#define PROTO_CALENDARSEASONLOADINGDONERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73786B0)
#define PROTO_CALENDARSEASONLOADINGDONERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7378760)
#define PROTO_CALENDARSEASONLOADINGDONERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7378D90)
#define PROTO_CALENDARSEASONLOADINGDONERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7378610)
#define PROTO_CALENDARSEASONLOADINGDONERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7378A80)
#define PROTO_CALENDARSEASONLOADINGDONERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7378AC0)
#define PROTO_CALENDARSEASONLOADINGDONERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7378D00)
#define PROTO_CALENDARSEASONLOADINGDONERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7378CF0)
#define PROTO_CALENDARSEASONLOADINGDONERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7378CE0)
#define PROTO_CALENDARSEASONLOADINGDONERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7378BB0)
#define PROTO_CALENDARSEASONLOADINGDONERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7378860)
#define PROTO_CALENDARSEASONLOADINGDONERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7378D30)
#define PROTO_CALENDARSEASONLOADINGDONERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73785B0)
#define PROTO_CALENDARSEASONLOADINGDONERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7378460)
#define PROTO_CALENDARSEASONLOADINGDONERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7378A90)
#define PROTO_CALENDARSEASONLOADINGDONERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7378D80)
#define PROTO_CALENDARSEASONLOADINGDONERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7378B80)
#define PROTO_CALENDARSEASONLOADINGDONERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73789A0)
#define PROTO_CALENDARSEASONLOADINGDONERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x73789E0)
#define PROTO_CALENDARSEASONLOADINGDONERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7378960)
#define PROTO_CALENDARSEASONLOADINGDONERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7378740)

namespace Proto
{
	inline static constexpr unsigned int CalendarSeasonLoadingDoneRsp_TypeDefinitionIndex = 27346;

	class CalendarSeasonLoadingDoneRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CalendarSeasonLoadingDoneRsp_TypeDefinitionIndex)->GetStaticField(0x1D5C8, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CalendarSeasonLoadingDoneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSeasonLoadingDoneRsp*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CalendarSeasonLoadingDoneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSeasonLoadingDoneRsp*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CalendarSeasonLoadingDoneRsp* Clone()
		{
			return ((::Proto::CalendarSeasonLoadingDoneRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CalendarSeasonLoadingDoneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CalendarSeasonLoadingDoneRsp*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CalendarSeasonLoadingDoneRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSeasonLoadingDoneRsp*&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::CalendarSeasonLoadingDoneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSeasonLoadingDoneRsp*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CalendarSeasonLoadingDoneRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CalendarSeasonLoadingDoneRsp*&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CalendarSeasonLoadingDoneRsp* CreateInstance()
		{
			return ((::Proto::CalendarSeasonLoadingDoneRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONERSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}

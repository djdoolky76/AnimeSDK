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

#define PROTO_CALENDARSEASONLOADINGDONEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E3A7E0)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E3AD70)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E3A810)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6E3AB30)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E3AE60)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E3A960)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E3B0A0)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_GET_CALENDARSEASONCFGID_OFFSET UNITYSDK_OFFSET(0x6E3B0B0)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E3A8A0)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E3AE30)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E3AA00)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E3A7D0)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E3AC30)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E3AEF0)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E3AF70)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E3B0C0)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E3AFD0)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_SET_CALENDARSEASONCFGID_OFFSET UNITYSDK_OFFSET(0x6E3ADF0)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E3AE00)
#define PROTO_CALENDARSEASONLOADINGDONEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E3AF40)
#define PROTO_CALENDARSEASONLOADINGDONEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E3B000)
#define PROTO_CALENDARSEASONLOADINGDONEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E3AD30)
#define PROTO_CALENDARSEASONLOADINGDONEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6E3A7F0)

namespace Proto
{
	inline static constexpr unsigned int CalendarSeasonLoadingDoneReq_TypeDefinitionIndex = 34777;

	class CalendarSeasonLoadingDoneReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CalendarSeasonLoadingDoneReq_TypeDefinitionIndex)->GetStaticField(0x1B160, 2);
		}
		::System::UInt32 calendarSeasonCfgId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CalendarSeasonLoadingDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSeasonLoadingDoneReq*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CalendarSeasonLoadingDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSeasonLoadingDoneReq*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CalendarSeasonLoadingDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSeasonLoadingDoneReq*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CalendarSeasonLoadingDoneReq* Clone()
		{
			return ((::Proto::CalendarSeasonLoadingDoneReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_CalendarSeasonCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_SET_CALENDARSEASONCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CalendarSeasonLoadingDoneReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSeasonLoadingDoneReq*&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::CalendarSeasonLoadingDoneReq* CreateInstance()
		{
			return ((::Proto::CalendarSeasonLoadingDoneReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CalendarSeasonLoadingDoneReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CalendarSeasonLoadingDoneReq*&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::CalendarSeasonLoadingDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CalendarSeasonLoadingDoneReq*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CalendarSeasonCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_GET_CALENDARSEASONCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSEASONLOADINGDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

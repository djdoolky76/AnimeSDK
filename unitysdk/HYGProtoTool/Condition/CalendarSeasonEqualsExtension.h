#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CalendarSeasonEnum.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC4FF130)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC4FFC70)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xC4FEB50)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xC4FF7B0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC4FF9E0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC4FF5B0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xC4FF7A0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_GET_CALENDARSEASON_OFFSET UNITYSDK_OFFSET(0xC4FEE90)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC4FEDD0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC4FF290)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC4FFBC0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC4FF3D0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC4FF8C0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC4FFAE0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC4FEEA0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC4FEC90)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC4FFDC0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_SET_CALENDARSEASON_OFFSET UNITYSDK_OFFSET(0xC4FF5A0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC4FF1E0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xC4FEFB0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xC4FF330)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC4FF310)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xC4FF2D0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC4FF2C0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CalendarSeasonEqualsExtension_TypeDefinitionIndex = 1349;

	class CalendarSeasonEqualsExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CalendarSeasonEqualsExtension_TypeDefinitionIndex)->GetStaticField(0xF2F8, 2);
		}
		::Proto::CalendarSeasonEnum calendarSeason_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::CalendarSeasonEqualsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CalendarSeasonEqualsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::CalendarSeasonEnum get_CalendarSeason()
		{
			return ((::Proto::CalendarSeasonEnum(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_GET_CALENDARSEASON_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CalendarSeason(::Proto::CalendarSeasonEnum E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSeasonEnum))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_SET_CALENDARSEASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CalendarSeasonEqualsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CalendarSeasonEqualsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CalendarSeasonEqualsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CalendarSeasonEqualsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::CalendarSeasonEqualsExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CalendarSeasonEqualsExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_CLONE_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::CalendarSeasonEqualsExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CalendarSeasonEqualsExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CalendarSeasonEqualsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CalendarSeasonEqualsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CalendarSeasonEqualsExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CalendarSeasonEqualsExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CalendarSeasonEqualsExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CalendarSeasonEqualsExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONEQUALSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}

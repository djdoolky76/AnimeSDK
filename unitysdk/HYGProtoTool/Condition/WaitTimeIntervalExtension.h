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

#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA39A790)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA39B040)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA39AC60)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA39A840)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA39ADB0)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA39AA70)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA39ADA0)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA39B270)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA39B630)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_GET_SECONDS_OFFSET UNITYSDK_OFFSET(0xA39B570)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA39B660)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA39B580)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA39A950)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA39AEB0)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA39B160)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA39B3E0)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA39B330)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_SET_SECONDS_OFFSET UNITYSDK_OFFSET(0xA39A550)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA39A560)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA39A610)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA39AFA0)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA39A530)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA39A4F0)
#define HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA39AF90)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int WaitTimeIntervalExtension_TypeDefinitionIndex = 24731;

	class WaitTimeIntervalExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WaitTimeIntervalExtension_TypeDefinitionIndex)->GetStaticField(0xA270, 2);
		}
		::System::UInt32 seconds_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::WaitTimeIntervalExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::WaitTimeIntervalExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Seconds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_SET_SECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::WaitTimeIntervalExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::WaitTimeIntervalExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::WaitTimeIntervalExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::WaitTimeIntervalExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::WaitTimeIntervalExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::WaitTimeIntervalExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::WaitTimeIntervalExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::WaitTimeIntervalExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::WaitTimeIntervalExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::WaitTimeIntervalExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::WaitTimeIntervalExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::WaitTimeIntervalExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Seconds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_GET_SECONDS_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::WaitTimeIntervalExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::WaitTimeIntervalExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WAITTIMEINTERVALEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

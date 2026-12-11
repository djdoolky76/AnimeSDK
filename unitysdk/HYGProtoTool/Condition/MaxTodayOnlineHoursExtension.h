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

#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x86F2910)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x86F1A60)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x86F2240)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x86F1B00)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x86F2460)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x86F2060)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x86F29C0)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x86F2A80)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x86F1DA0)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x86F26F0)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x86F1E70)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x86F1BF0)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x86F2630)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x86F2380)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x86F1D00)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x86F29D0)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x86F19B0)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x86F2790)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x86F1DD0)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x86F1CE0)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x86F2040)
#define HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x86F19A0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int MaxTodayOnlineHoursExtension_TypeDefinitionIndex = 19073;

	class MaxTodayOnlineHoursExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MaxTodayOnlineHoursExtension_TypeDefinitionIndex)->GetStaticField(0x64E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::MaxTodayOnlineHoursExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAXTODAYONLINEHOURSEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}

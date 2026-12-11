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

#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB2F7400)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB2F70A0)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB2F7140)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB2F7560)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB2F7EB0)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB2F7B90)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB2F6EC0)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB2F7790)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB2F7FB0)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB2F7940)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB2F6ED0)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB2F7650)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB2F7850)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB2F79E0)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB2F7E10)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB2F7AC0)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB2F74B0)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB2F7280)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2F7D70)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB2F7770)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB2F7B70)
#define HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB2F7930)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CountDailyRefreshExtension_TypeDefinitionIndex = 7084;

	class CountDailyRefreshExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CountDailyRefreshExtension_TypeDefinitionIndex)->GetStaticField(0xC1C0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::CountDailyRefreshExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountDailyRefreshExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CountDailyRefreshExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CountDailyRefreshExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::Condition::CountDailyRefreshExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CountDailyRefreshExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CountDailyRefreshExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CountDailyRefreshExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CountDailyRefreshExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountDailyRefreshExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CountDailyRefreshExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountDailyRefreshExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::CountDailyRefreshExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CountDailyRefreshExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CountDailyRefreshExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountDailyRefreshExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDAILYREFRESHEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

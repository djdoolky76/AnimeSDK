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

#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC3C8960)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC3C8F40)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xC3C8110)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xC3C8270)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC3C8E40)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC3C7F20)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xC3C8250)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC3C8710)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC3C8A10)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_GET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xC3C8B90)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC3C9120)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC3C8BA0)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC3C8380)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC3C8630)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC3C8FF0)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC3C84F0)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC3C8D70)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_SET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xC3C87D0)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC3C8A40)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xC3C87E0)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xC3C8AF0)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC3C8E20)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C84A0)
#define HYGPROTOTOOL_CONDITION_PERFORMEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC3C8260)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PerformExtension_TypeDefinitionIndex = 12687;

	class PerformExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PerformExtension_TypeDefinitionIndex)->GetStaticField(0xF138, 2);
		}
		::System::Int64 performanceId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::Condition::PerformExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PerformExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::PerformExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PerformExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::PerformExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::PerformExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::Condition::PerformExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::PerformExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::PerformExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::PerformExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PerformanceId(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_SET_PERFORMANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Int64 get_PerformanceId()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_GET_PERFORMANCEID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::PerformExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::PerformExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::PerformExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PerformExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::PerformExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PerformExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

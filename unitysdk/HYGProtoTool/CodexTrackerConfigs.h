#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class CodexTracerConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D77C10)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D773A0)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D77030)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_CLONE_OFFSET UNITYSDK_OFFSET(0x7D782D0)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D77D70)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D775E0)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D77950)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x7D77020)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D786D0)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D78790)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D78500)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D78100)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D774C0)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D77F50)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D77240)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D77970)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D78620)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D77CC0)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D77A90)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D77860)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D783C0)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0x7D78030)
#define HYGPROTOTOOL_CODEXTRACKERCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D77960)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CodexTrackerConfigs_TypeDefinitionIndex = 39061;

	class CodexTrackerConfigs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTrackerConfigs_TypeDefinitionIndex)->GetStaticField(0x1D1B8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::CodexTracerConfig*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::CodexTracerConfig*>**)Il2CppClass::FromTypeDefinitionIndex(CodexTrackerConfigs_TypeDefinitionIndex)->GetStaticField(0x1D1C0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::CodexTracerConfig*>* dataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::CodexTrackerConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CodexTrackerConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::CodexTracerConfig*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::CodexTracerConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_GET_DATALIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::CodexTrackerConfigs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CodexTrackerConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::HYGProtoTool::CodexTrackerConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CodexTrackerConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CodexTrackerConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CodexTrackerConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::CodexTrackerConfigs* CreateInstance()
		{
			return ((::HYGProtoTool::CodexTrackerConfigs*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::CodexTrackerConfigs* Clone()
		{
			return ((::HYGProtoTool::CodexTrackerConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::CodexTrackerConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CodexTrackerConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CodexTrackerConfigs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CodexTrackerConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXTRACKERCONFIGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}

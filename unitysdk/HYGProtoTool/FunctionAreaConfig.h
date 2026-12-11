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
namespace HYGProtoTool { class ConstructionSiteConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_FUNCTIONAREACONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8187FB0)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8188620)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x8187890)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x81881C0)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8188750)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8187610)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8188A80)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_GET_CONFIGLIST_OFFSET UNITYSDK_OFFSET(0x8187DD0)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81872B0)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8188180)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8188450)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8187E90)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8187AA0)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8187530)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81873D0)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8188060)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81871D0)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8187DE0)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x81882D0)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x8188950)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8187C90)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8187BC0)
#define HYGPROTOTOOL_FUNCTIONAREACONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8188740)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FunctionAreaConfig_TypeDefinitionIndex = 27993;

	class FunctionAreaConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FunctionAreaConfig_TypeDefinitionIndex)->GetStaticField(0x17390, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::ConstructionSiteConfig*>** StaticGet__repeated_configList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::ConstructionSiteConfig*>**)Il2CppClass::FromTypeDefinitionIndex(FunctionAreaConfig_TypeDefinitionIndex)->GetStaticField(0x17398, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ConstructionSiteConfig*>* configList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::FunctionAreaConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FunctionAreaConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FunctionAreaConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FunctionAreaConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FunctionAreaConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FunctionAreaConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::FunctionAreaConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FunctionAreaConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ConstructionSiteConfig*>* get_ConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ConstructionSiteConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_GET_CONFIGLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::FunctionAreaConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FunctionAreaConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::FunctionAreaConfig* Clone()
		{
			return ((::HYGProtoTool::FunctionAreaConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::FunctionAreaConfig* CreateInstance()
		{
			return ((::HYGProtoTool::FunctionAreaConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::FunctionAreaConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FunctionAreaConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREACONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

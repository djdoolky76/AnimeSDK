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
namespace HYGProtoTool { class FunctionAreaFurnitureFilterConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CE9D90)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CEAD70)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CEA270)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x6CEA710)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CE9850)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CEA490)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CE9E40)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_GET_CONFIGLIST_OFFSET UNITYSDK_OFFSET(0x6CEA480)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CE9730)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CEAD30)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CEAA80)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CE9E50)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CEA820)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CE9A50)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CEAE90)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CEA020)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CEAC50)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CE9F70)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CE9C10)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CEA140)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CEA940)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x6CE9B30)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CE9C00)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneCriticalEntityFilterConfig_TypeDefinitionIndex = 34272;

	class SceneCriticalEntityFilterConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneCriticalEntityFilterConfig_TypeDefinitionIndex)->GetStaticField(0x110F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::FunctionAreaFurnitureFilterConfig*>** StaticGet__repeated_configList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::FunctionAreaFurnitureFilterConfig*>**)Il2CppClass::FromTypeDefinitionIndex(SceneCriticalEntityFilterConfig_TypeDefinitionIndex)->GetStaticField(0x11100, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FunctionAreaFurnitureFilterConfig*>* configList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SceneCriticalEntityFilterConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneCriticalEntityFilterConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		static ::HYGProtoTool::SceneCriticalEntityFilterConfig* CreateInstance()
		{
			return ((::HYGProtoTool::SceneCriticalEntityFilterConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneCriticalEntityFilterConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneCriticalEntityFilterConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::HYGProtoTool::SceneCriticalEntityFilterConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneCriticalEntityFilterConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FunctionAreaFurnitureFilterConfig*>* get_ConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FunctionAreaFurnitureFilterConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_GET_CONFIGLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneCriticalEntityFilterConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneCriticalEntityFilterConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SceneCriticalEntityFilterConfig* Clone()
		{
			return ((::HYGProtoTool::SceneCriticalEntityFilterConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SceneCriticalEntityFilterConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneCriticalEntityFilterConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneCriticalEntityFilterConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneCriticalEntityFilterConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}

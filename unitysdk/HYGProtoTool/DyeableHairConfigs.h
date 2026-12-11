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
namespace HYGProtoTool { class DyeableHairConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F97BA0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F98D60)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F97ED0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_CLONE_OFFSET UNITYSDK_OFFSET(0x7F975D0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F984B0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F97C50)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F98A10)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_GET_ASSETLIST_OFFSET UNITYSDK_OFFSET(0x7F98D50)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F981C0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F98780)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F98A20)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F987C0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F976E0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F97940)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F98BF0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F98390)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F980E0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F982E0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F97A20)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F988E0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F986B0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0x7F97800)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F975C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DyeableHairConfigs_TypeDefinitionIndex = 40059;

	class DyeableHairConfigs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::DyeableHairConfig*>** StaticGet__repeated_assetList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::DyeableHairConfig*>**)Il2CppClass::FromTypeDefinitionIndex(DyeableHairConfigs_TypeDefinitionIndex)->GetStaticField(0x16968, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DyeableHairConfigs_TypeDefinitionIndex)->GetStaticField(0x16970, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::DyeableHairConfig*>* assetList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::DyeableHairConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableHairConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS__CTOR_1_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::DyeableHairConfigs* Clone()
		{
			return ((::HYGProtoTool::DyeableHairConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::DyeableHairConfigs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::DyeableHairConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::DyeableHairConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableHairConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::DyeableHairConfigs* CreateInstance()
		{
			return ((::HYGProtoTool::DyeableHairConfigs*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::DyeableHairConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableHairConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::DyeableHairConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::DyeableHairConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::DyeableHairConfig*>* get_AssetList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::DyeableHairConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_GET_ASSETLIST_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::DyeableHairConfigs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableHairConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIGS_GET_DESCRIPTOR_OFFSET))();
		}
	};
}

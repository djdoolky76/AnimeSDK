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
namespace HYGProtoTool { class DyeableFurnitureConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68DB540)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68DBDE0)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x68DB090)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_CLONE_OFFSET UNITYSDK_OFFSET(0x68DB990)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68DC310)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68DAE10)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x68DC7D0)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_GET_ASSETLIST_OFFSET UNITYSDK_OFFSET(0x68DC030)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68DC120)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68DC510)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68DB7C0)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68DB5F0)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68DBAA0)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68DBD00)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68DC550)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68DC6B0)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68DC040)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68DB710)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x68DB3C0)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x68DBF00)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68DBBC0)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0x68DC240)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68DB3B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DyeableFurnitureConfigs_TypeDefinitionIndex = 32048;

	class DyeableFurnitureConfigs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::DyeableFurnitureConfig*>** StaticGet__repeated_assetList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::DyeableFurnitureConfig*>**)Il2CppClass::FromTypeDefinitionIndex(DyeableFurnitureConfigs_TypeDefinitionIndex)->GetStaticField(0x17B98, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DyeableFurnitureConfigs_TypeDefinitionIndex)->GetStaticField(0x17BA0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::DyeableFurnitureConfig*>* assetList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::DyeableFurnitureConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::DyeableFurnitureConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::DyeableFurnitureConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::DyeableFurnitureConfigs* Clone()
		{
			return ((::HYGProtoTool::DyeableFurnitureConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::DyeableFurnitureConfigs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::DyeableFurnitureConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::DyeableFurnitureConfig*>* get_AssetList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::DyeableFurnitureConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_GET_ASSETLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_GET_DESCRIPTOR_OFFSET))();
		}

		static ::HYGProtoTool::DyeableFurnitureConfigs* CreateInstance()
		{
			return ((::HYGProtoTool::DyeableFurnitureConfigs*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::DyeableFurnitureConfigs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::DyeableFurnitureConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

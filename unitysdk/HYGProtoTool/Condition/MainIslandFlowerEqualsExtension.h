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
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xD40B6B0)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xD40BBA0)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xD40B540)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xD40B760)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD40AF10)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xD40B300)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xD40BE40)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD40BD80)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_GET_FLOWERCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0xD40BE50)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xD40BE60)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xD40B9D0)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xD40B900)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xD40B1E0)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD40B090)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xD40C0B0)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xD40BEB0)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD40BCA0)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD40C390)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xD40C210)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD40BFD0)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD40B870)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD40B170)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD40BEA0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int MainIslandFlowerEqualsExtension_TypeDefinitionIndex = 18442;

	class MainIslandFlowerEqualsExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_flowerConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MainIslandFlowerEqualsExtension_TypeDefinitionIndex)->GetStaticField(0xF3E8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MainIslandFlowerEqualsExtension_TypeDefinitionIndex)->GetStaticField(0xF3F0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* flowerConfigIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION__CCTOR_OFFSET))();
		}

		static ::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::MainIslandFlowerEqualsExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FlowerConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_GET_FLOWERCONFIGIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION_TOSTRING_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class ItemFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB61F700)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB61EB90)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB61ED00)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB61F2A0)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB61F890)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB61F7B0)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB61EA20)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB61E8E0)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_GET_FILTER_OFFSET UNITYSDK_OFFSET(0xB61EED0)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB61E800)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB61FA60)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB61EF90)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB61F3D0)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB61F4C0)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB61EA40)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB61F160)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB61E830)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_SET_FILTER_OFFSET UNITYSDK_OFFSET(0xB61EA30)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB61EEE0)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB61F580)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB61EC60)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB61EA00)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB61E9A0)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB61EEC0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlantCropCountExtension_TypeDefinitionIndex = 8231;

	class PlantCropCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlantCropCountExtension_TypeDefinitionIndex)->GetStaticField(0xC748, 2);
		}
		::HYGProtoTool::ItemFilterList* filter_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::PlantCropCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlantCropCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::PlantCropCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::PlantCropCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Filter(::HYGProtoTool::ItemFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_SET_FILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::ItemFilterList* get_Filter()
		{
			return ((::HYGProtoTool::ItemFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_GET_FILTER_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::PlantCropCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::PlantCropCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::PlantCropCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::PlantCropCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::PlantCropCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlantCropCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::HYGProtoTool::Condition::PlantCropCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::PlantCropCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::PlantCropCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlantCropCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::PlantCropCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlantCropCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}

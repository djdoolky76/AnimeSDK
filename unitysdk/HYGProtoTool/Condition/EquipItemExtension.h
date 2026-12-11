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

#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xCB52B40)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xCB52CA0)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xCB52FB0)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xCB532A0)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCB527C0)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xCB52ED0)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xCB53750)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCB525C0)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_GET_FILTER_OFFSET UNITYSDK_OFFSET(0xCB53170)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xCB53870)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xCB53760)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xCB534E0)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xCB53180)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCB528C0)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xCB52D70)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xCB52680)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCB53430)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_SET_FILTER_OFFSET UNITYSDK_OFFSET(0xCB525B0)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCB52BF0)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xCB529C0)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xCB536B0)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCB533D0)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xCB529A0)
#define HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCB52EC0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int EquipItemExtension_TypeDefinitionIndex = 15475;

	class EquipItemExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EquipItemExtension_TypeDefinitionIndex)->GetStaticField(0xF388, 2);
		}
		::HYGProtoTool::ItemFilterList* filter_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::EquipItemExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::EquipItemExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void set_Filter(::HYGProtoTool::ItemFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_SET_FILTER_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::EquipItemExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::EquipItemExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::EquipItemExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::EquipItemExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::ItemFilterList* get_Filter()
		{
			return ((::HYGProtoTool::ItemFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_GET_FILTER_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::EquipItemExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::EquipItemExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::Condition::EquipItemExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::EquipItemExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::EquipItemExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::EquipItemExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::EquipItemExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::EquipItemExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::EquipItemExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::EquipItemExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EQUIPITEMEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}

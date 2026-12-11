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

#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x9D64BC0)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x9D64E20)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x9D64600)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x9D647C0)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9D651C0)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x9D650C0)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x9D65500)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9D64C70)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_GET_FILTER_OFFSET UNITYSDK_OFFSET(0x9D656D0)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x9D64D30)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x9D65510)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x9D64EF0)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x9D648F0)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9D65390)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x9D65820)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x9D656E0)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9D65620)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_SET_FILTER_OFFSET UNITYSDK_OFFSET(0x9D64D60)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9D64D70)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x9D64A40)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x9D65450)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9D651A0)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x9D649E0)
#define HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9D654F0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int WearCrossExtension_TypeDefinitionIndex = 22910;

	class WearCrossExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WearCrossExtension_TypeDefinitionIndex)->GetStaticField(0x91C0, 2);
		}
		::HYGProtoTool::ItemFilterList* filter_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::WearCrossExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::WearCrossExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::Condition::WearCrossExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::WearCrossExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Filter(::HYGProtoTool::ItemFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_SET_FILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::WearCrossExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::WearCrossExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::WearCrossExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::WearCrossExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::HYGProtoTool::Condition::WearCrossExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::WearCrossExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::WearCrossExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::WearCrossExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::WearCrossExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::WearCrossExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::WearCrossExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::WearCrossExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::ItemFilterList* get_Filter()
		{
			return ((::HYGProtoTool::ItemFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_GET_FILTER_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_WEARCROSSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

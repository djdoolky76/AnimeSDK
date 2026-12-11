#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class EntityFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xD010E50)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xD010C00)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xD010770)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xD010930)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD011580)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xD010690)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xD011970)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD011110)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_GET_FILTER_OFFSET UNITYSDK_OFFSET(0xD011960)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xD011930)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xD011760)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xD011470)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xD010A60)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD011680)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xD011270)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xD010F20)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD0113C0)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_SET_FILTER_OFFSET UNITYSDK_OFFSET(0xD010F10)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD011060)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xD010CD0)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD0111D0)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD010BE0)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD010B80)
#define HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD010F00)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int BuildSnowmanCountExtension_TypeDefinitionIndex = 1706;

	class BuildSnowmanCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BuildSnowmanCountExtension_TypeDefinitionIndex)->GetStaticField(0xF2F0, 2);
		}
		::HYGProtoTool::EntityFilterList* filter_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::BuildSnowmanCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BuildSnowmanCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::BuildSnowmanCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BuildSnowmanCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::BuildSnowmanCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::BuildSnowmanCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Filter(::HYGProtoTool::EntityFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_SET_FILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::BuildSnowmanCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BuildSnowmanCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::BuildSnowmanCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::BuildSnowmanCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::EntityFilterList* get_Filter()
		{
			return ((::HYGProtoTool::EntityFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_GET_FILTER_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::BuildSnowmanCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::BuildSnowmanCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::BuildSnowmanCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BuildSnowmanCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::BuildSnowmanCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::BuildSnowmanCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BUILDSNOWMANCOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8C48F20)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8C488A0)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x8C48BB0)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x8C49290)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8C49630)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8C489C0)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8C48FD0)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8C48DB0)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_GET_HABITATID_OFFSET UNITYSDK_OFFSET(0x8C49800)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8C48870)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8C499A0)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8C49580)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8C493A0)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8C487B0)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8C48FE0)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8C49810)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8C494D0)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_SET_HABITATID_OFFSET UNITYSDK_OFFSET(0x8C48DA0)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8C48E70)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x8C490F0)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8C48D00)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8C49490)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x8C49270)
#define HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8C48CF0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int HabitatRestoredExtension_TypeDefinitionIndex = 2115;

	class HabitatRestoredExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HabitatRestoredExtension_TypeDefinitionIndex)->GetStaticField(0x7420, 2);
		}
		::System::UInt32 habitatId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::HabitatRestoredExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::HabitatRestoredExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::HabitatRestoredExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::HabitatRestoredExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::HabitatRestoredExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::HabitatRestoredExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_HabitatId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_SET_HABITATID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::HabitatRestoredExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::HabitatRestoredExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::HabitatRestoredExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::HabitatRestoredExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::HabitatRestoredExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::HabitatRestoredExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::HabitatRestoredExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::HabitatRestoredExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::HabitatRestoredExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::HabitatRestoredExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_HabitatId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_GET_HABITATID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATRESTOREDEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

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

#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xACAAE70)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xACAB930)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xACAB560)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xACAA850)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xACAB280)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xACAAAD0)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xACAB6A0)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_GET_CHAPTERID_OFFSET UNITYSDK_OFFSET(0xACAB490)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xACAB1C0)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_GET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xACAB100)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xACAACC0)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xACAB760)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xACAB040)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xACAA960)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xACAB380)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xACAAF20)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xACABA60)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xACAB110)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_SET_CHAPTERID_OFFSET UNITYSDK_OFFSET(0xACAB4A0)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_SET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xACAB480)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xACAB6B0)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xACAACF0)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xACAB4B0)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xACAAA80)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xACAB460)
#define HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xACAB550)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ChapterStageExtension_TypeDefinitionIndex = 4819;

	class ChapterStageExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChapterStageExtension_TypeDefinitionIndex)->GetStaticField(0xB210, 2);
		}
		::System::Boolean onlyInSelfWorld_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 chapterId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::ChapterStageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ChapterStageExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::ChapterStageExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::ChapterStageExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::ChapterStageExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ChapterStageExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::ChapterStageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ChapterStageExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_GET_ONLYINSELFWORLD_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::ChapterStageExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::ChapterStageExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_OnlyInSelfWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_SET_ONLYINSELFWORLD_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::ChapterStageExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::ChapterStageExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ChapterId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_GET_CHAPTERID_OFFSET))(this);
		}

		::System::Void set_ChapterId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_SET_CHAPTERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::ChapterStageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ChapterStageExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::ChapterStageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ChapterStageExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHAPTERSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

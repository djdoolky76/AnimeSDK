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

#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xD32C030)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xD32C250)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xD32BEF0)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xD32CBC0)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD32C640)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xD32C450)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xD32BD90)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD32BCD0)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_GET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0xD32C740)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xD32CF10)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xD32C9F0)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xD32BDA0)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xD32C750)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD32C370)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xD32C0E0)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xD32CCD0)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD32BC20)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_SET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0xD32BC10)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD32CE60)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xD32C870)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD32BE50)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD32C230)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD32C1F0)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD32BC00)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ChooseGalaxyExtension_TypeDefinitionIndex = 18102;

	class ChooseGalaxyExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChooseGalaxyExtension_TypeDefinitionIndex)->GetStaticField(0xF310, 2);
		}
		::System::UInt32 galaxyType_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::Condition::ChooseGalaxyExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ChooseGalaxyExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_GalaxyType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_SET_GALAXYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::ChooseGalaxyExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ChooseGalaxyExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::ChooseGalaxyExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ChooseGalaxyExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::ChooseGalaxyExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::ChooseGalaxyExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::ChooseGalaxyExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ChooseGalaxyExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::ChooseGalaxyExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::ChooseGalaxyExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_GalaxyType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_GET_GALAXYTYPE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::ChooseGalaxyExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ChooseGalaxyExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::Condition::ChooseGalaxyExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::ChooseGalaxyExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}

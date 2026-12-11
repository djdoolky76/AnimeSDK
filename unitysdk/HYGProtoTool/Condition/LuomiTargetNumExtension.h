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

#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB005610)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB005940)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB004D90)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB005190)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB004FE0)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB005A80)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB005480)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB005D10)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB004ED0)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB005DD0)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB0056D0)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB005280)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB004F00)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB0053A0)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB0059E0)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB005C60)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB0050E0)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB005490)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB0058A0)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB004D70)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB004D50)
#define HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB0056C0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int LuomiTargetNumExtension_TypeDefinitionIndex = 5868;

	class LuomiTargetNumExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LuomiTargetNumExtension_TypeDefinitionIndex)->GetStaticField(0xB8D0, 2);
		}

		::System::Void _ctor(::HYGProtoTool::Condition::LuomiTargetNumExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::LuomiTargetNumExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::LuomiTargetNumExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::LuomiTargetNumExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::Condition::LuomiTargetNumExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::LuomiTargetNumExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::Condition::LuomiTargetNumExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::LuomiTargetNumExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::LuomiTargetNumExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::LuomiTargetNumExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::LuomiTargetNumExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::LuomiTargetNumExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::LuomiTargetNumExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::LuomiTargetNumExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::LuomiTargetNumExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::LuomiTargetNumExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LUOMITARGETNUMEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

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

#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA9F5620)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA9F5270)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA9F56D0)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA9F6120)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA9F5BB0)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA9F5440)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA9F60F0)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA9F5F80)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA9F5960)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA9F5DB0)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA9F58C0)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA9F5320)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA9F5CB0)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA9F5990)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA9F5B10)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA9F6040)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA9F5810)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA9F6210)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA9F5A70)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA9F6100)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F5D90)
#define HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA9F5310)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerOrNpcBirthdayExtension_TypeDefinitionIndex = 532;

	class PlayerOrNpcBirthdayExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerOrNpcBirthdayExtension_TypeDefinitionIndex)->GetStaticField(0xAD40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::PlayerOrNpcBirthdayExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERORNPCBIRTHDAYEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

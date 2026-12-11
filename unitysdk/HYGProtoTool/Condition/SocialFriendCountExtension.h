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

#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xD502260)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xD502660)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xD501E70)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xD5027A0)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD502560)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xD501C90)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xD502090)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD5019F0)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xD502310)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xD502890)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xD5024C0)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xD502140)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD501BB0)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xD501FB0)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xD502700)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD501940)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD501B00)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xD502340)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5020A0)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD501AD0)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD501AB0)
#define HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD501AF0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int SocialFriendCountExtension_TypeDefinitionIndex = 18928;

	class SocialFriendCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialFriendCountExtension_TypeDefinitionIndex)->GetStaticField(0xF528, 2);
		}

		::System::Void _ctor(::HYGProtoTool::Condition::SocialFriendCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SocialFriendCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::SocialFriendCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::SocialFriendCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::SocialFriendCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SocialFriendCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::SocialFriendCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::SocialFriendCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::SocialFriendCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SocialFriendCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::SocialFriendCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SocialFriendCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::SocialFriendCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::SocialFriendCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::SocialFriendCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::SocialFriendCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SOCIALFRIENDCOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

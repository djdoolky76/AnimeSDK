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

#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6944F10)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6945310)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69455A0)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x6945820)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69454F0)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6945080)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69457C0)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69453D0)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_GET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x69457B0)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69457E0)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6945300)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6945120)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6944F80)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69452B0)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6945250)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6945630)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6945390)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_SET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x69457D0)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6945780)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6944EE0)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6945940)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6944F60)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x6944F20)

namespace Proto
{
	inline static constexpr unsigned int AbilityShowItemTakeOutInvokeEntry_TypeDefinitionIndex = 32293;

	class AbilityShowItemTakeOutInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AbilityShowItemTakeOutInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x11E60, 2);
		}
		::System::Int32 itemCfgId_; // 0x20

		::System::Void _ctor(::Proto::AbilityShowItemTakeOutInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityShowItemTakeOutInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::AbilityShowItemTakeOutInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityShowItemTakeOutInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AbilityShowItemTakeOutInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AbilityShowItemTakeOutInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::AbilityShowItemTakeOutInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityShowItemTakeOutInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::AbilityShowItemTakeOutInvokeEntry* CreateInstance()
		{
			return ((::Proto::AbilityShowItemTakeOutInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::AbilityShowItemTakeOutInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityShowItemTakeOutInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_ItemCfgId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_GET_ITEMCFGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::AbilityShowItemTakeOutInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AbilityShowItemTakeOutInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemCfgId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_SET_ITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::Proto::AbilityShowItemTakeOutInvokeEntry* Clone()
		{
			return ((::Proto::AbilityShowItemTakeOutInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY_CLONE_OFFSET))(this);
		}
	};
}

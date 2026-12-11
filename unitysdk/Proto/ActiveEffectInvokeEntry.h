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

#define PROTO_ACTIVEEFFECTINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E4ECC0)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E4F430)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E4F080)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E4EA30)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E4EDA0)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E4EEA0)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E4F450)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E4F310)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_GET_ISBOSSEFFECTSHOW_OFFSET UNITYSDK_OFFSET(0x7E4EC80)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_GET_ISBUBBLEEFFECTSHOW_OFFSET UNITYSDK_OFFSET(0x7E4F240)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E4E9F0)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E4F460)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E4F110)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E4EAC0)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E4EE50)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E4F250)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E4EF50)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E4F2D0)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_SET_ISBOSSEFFECTSHOW_OFFSET UNITYSDK_OFFSET(0x7E4F070)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_SET_ISBUBBLEEFFECTSHOW_OFFSET UNITYSDK_OFFSET(0x7E4EC70)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E4EC40)
#define PROTO_ACTIVEEFFECTINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E4EC90)
#define PROTO_ACTIVEEFFECTINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E4ECD0)
#define PROTO_ACTIVEEFFECTINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E4EBD0)
#define PROTO_ACTIVEEFFECTINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E4EC20)

namespace Proto
{
	inline static constexpr unsigned int ActiveEffectInvokeEntry_TypeDefinitionIndex = 27393;

	class ActiveEffectInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActiveEffectInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x11E70, 2);
		}
		::System::Boolean isBossEffectShow_; // 0x20
		::System::Boolean isBubbleEffectShow_; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ActiveEffectInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActiveEffectInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::Proto::ActiveEffectInvokeEntry* Clone()
		{
			return ((::Proto::ActiveEffectInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsBubbleEffectShow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_SET_ISBUBBLEEFFECTSHOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsBossEffectShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_GET_ISBOSSEFFECTSHOW_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ActiveEffectInvokeEntry* CreateInstance()
		{
			return ((::Proto::ActiveEffectInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::ActiveEffectInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActiveEffectInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsBossEffectShow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_SET_ISBOSSEFFECTSHOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ActiveEffectInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActiveEffectInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsBubbleEffectShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_GET_ISBUBBLEEFFECTSHOW_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::ActiveEffectInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActiveEffectInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::ActiveEffectInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActiveEffectInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ActiveEffectInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActiveEffectInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEEFFECTINVOKEENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

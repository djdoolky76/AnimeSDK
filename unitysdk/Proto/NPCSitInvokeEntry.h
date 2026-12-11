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

#define PROTO_NPCSITINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8132710)
#define PROTO_NPCSITINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8133060)
#define PROTO_NPCSITINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8132820)
#define PROTO_NPCSITINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x8132D10)
#define PROTO_NPCSITINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8132B10)
#define PROTO_NPCSITINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8132760)
#define PROTO_NPCSITINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8132BC0)
#define PROTO_NPCSITINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8132E60)
#define PROTO_NPCSITINVOKEENTRY_GET_OVERRIDESLOTINDEX_OFFSET UNITYSDK_OFFSET(0x8132BD0)
#define PROTO_NPCSITINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8132720)
#define PROTO_NPCSITINVOKEENTRY_GET_SKIPSITDOWN_OFFSET UNITYSDK_OFFSET(0x81329E0)
#define PROTO_NPCSITINVOKEENTRY_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x8132DB0)
#define PROTO_NPCSITINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8132DC0)
#define PROTO_NPCSITINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8132BE0)
#define PROTO_NPCSITINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81329F0)
#define PROTO_NPCSITINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8132990)
#define PROTO_NPCSITINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8132F80)
#define PROTO_NPCSITINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81331E0)
#define PROTO_NPCSITINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8132E20)
#define PROTO_NPCSITINVOKEENTRY_SET_OVERRIDESLOTINDEX_OFFSET UNITYSDK_OFFSET(0x8133020)
#define PROTO_NPCSITINVOKEENTRY_SET_SKIPSITDOWN_OFFSET UNITYSDK_OFFSET(0x8133440)
#define PROTO_NPCSITINVOKEENTRY_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x8132DA0)
#define PROTO_NPCSITINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8132DF0)
#define PROTO_NPCSITINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8133030)
#define PROTO_NPCSITINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x81328C0)
#define PROTO_NPCSITINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81326F0)
#define PROTO_NPCSITINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x81326A0)

namespace Proto
{
	inline static constexpr unsigned int NPCSitInvokeEntry_TypeDefinitionIndex = 27779;

	class NPCSitInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NPCSitInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x12178, 2);
		}
		::System::Int32 overrideSlotIndex_; // 0x20
		::System::Boolean skipsitdown_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt64 targetguid_; // 0x28

		::System::Void _ctor(::Proto::NPCSitInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NPCSitInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NPCSitInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NPCSitInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NPCSitInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NPCSitInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_Skipsitdown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_GET_SKIPSITDOWN_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NPCSitInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NPCSitInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NPCSitInvokeEntry* CreateInstance()
		{
			return ((::Proto::NPCSitInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NPCSitInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NPCSitInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_OverrideSlotIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_GET_OVERRIDESLOTINDEX_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NPCSitInvokeEntry* Clone()
		{
			return ((::Proto::NPCSitInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void set_Targetguid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_Targetguid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NPCSitInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NPCSitInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_OverrideSlotIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_SET_OVERRIDESLOTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Skipsitdown(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSITINVOKEENTRY_SET_SKIPSITDOWN_OFFSET))(this, E195662459BB85EA);
		}
	};
}

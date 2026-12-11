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

#define PROTO_STARSETTLEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x755EAC0)
#define PROTO_STARSETTLEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x755E870)
#define PROTO_STARSETTLEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x755E4B0)
#define PROTO_STARSETTLEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x755E880)
#define PROTO_STARSETTLEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x755EC60)
#define PROTO_STARSETTLEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x755E420)
#define PROTO_STARSETTLEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x755EB40)
#define PROTO_STARSETTLEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x755E750)
#define PROTO_STARSETTLEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x755EB50)
#define PROTO_STARSETTLEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x755E700)
#define PROTO_STARSETTLEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x755E5D0)
#define PROTO_STARSETTLEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x755E980)
#define PROTO_STARSETTLEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x755EAF0)
#define PROTO_STARSETTLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x755E570)
#define PROTO_STARSETTLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x755E5C0)
#define PROTO_STARSETTLEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x755E710)
#define PROTO_STARSETTLEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x755E540)
#define PROTO_STARSETTLEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x755EA90)
#define PROTO_STARSETTLEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x755EB90)
#define PROTO_STARSETTLEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x755EAD0)
#define PROTO_STARSETTLEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x755EA70)

namespace Proto
{
	inline static constexpr unsigned int StarSettleReq_TypeDefinitionIndex = 38054;

	class StarSettleReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarSettleReq_TypeDefinitionIndex)->GetStaticField(0x1E840, 2);
		}

		::System::Void _ctor(::Proto::StarSettleReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarSettleReq*))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StarSettleReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarSettleReq*))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::StarSettleReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarSettleReq*))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::StarSettleReq* Clone()
		{
			return ((::Proto::StarSettleReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::StarSettleReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarSettleReq*&))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StarSettleReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarSettleReq*))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::StarSettleReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarSettleReq*&))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::StarSettleReq* CreateInstance()
		{
			return ((::Proto::StarSettleReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}

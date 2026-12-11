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

#define PROTO_WISHBOOSTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F7E390)
#define PROTO_WISHBOOSTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F7E7B0)
#define PROTO_WISHBOOSTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F7E520)
#define PROTO_WISHBOOSTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6F7E5C0)
#define PROTO_WISHBOOSTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F7EB90)
#define PROTO_WISHBOOSTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F7E470)
#define PROTO_WISHBOOSTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F7E380)
#define PROTO_WISHBOOSTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F7E9C0)
#define PROTO_WISHBOOSTREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6F7EB20)
#define PROTO_WISHBOOSTREQ_GET_LANTERNINDEX_OFFSET UNITYSDK_OFFSET(0x6F7EB30)
#define PROTO_WISHBOOSTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F7EAE0)
#define PROTO_WISHBOOSTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F7E900)
#define PROTO_WISHBOOSTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F7E240)
#define PROTO_WISHBOOSTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F7E650)
#define PROTO_WISHBOOSTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F7EB40)
#define PROTO_WISHBOOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F7EE20)
#define PROTO_WISHBOOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F7EC70)
#define PROTO_WISHBOOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F7E980)
#define PROTO_WISHBOOSTREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6F7E370)
#define PROTO_WISHBOOSTREQ_SET_LANTERNINDEX_OFFSET UNITYSDK_OFFSET(0x6F7E950)
#define PROTO_WISHBOOSTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F7E920)
#define PROTO_WISHBOOSTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F7EC40)
#define PROTO_WISHBOOSTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F7E3A0)
#define PROTO_WISHBOOSTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F7E960)
#define PROTO_WISHBOOSTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6F7E760)

namespace Proto
{
	inline static constexpr unsigned int WishBoostReq_TypeDefinitionIndex = 35053;

	class WishBoostReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WishBoostReq_TypeDefinitionIndex)->GetStaticField(0x1B9F0, 2);
		}
		::System::UInt64 entityGuid_; // 0x20
		::System::UInt32 lanternIndex_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WishBoostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishBoostReq*))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WishBoostReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WishBoostReq*))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::WishBoostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishBoostReq*))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WishBoostReq* Clone()
		{
			return ((::Proto::WishBoostReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::WishBoostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishBoostReq*))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_LanternIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_SET_LANTERNINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::UInt32 get_LanternIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_GET_LANTERNINDEX_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WishBoostReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WishBoostReq*&))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::WishBoostReq* CreateInstance()
		{
			return ((::Proto::WishBoostReq*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WishBoostReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishBoostReq*&))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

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

#define PROTO_FIREWORKSHOWDESTROYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D45230)
#define PROTO_FIREWORKSHOWDESTROYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D44D60)
#define PROTO_FIREWORKSHOWDESTROYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D45140)
#define PROTO_FIREWORKSHOWDESTROYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D457C0)
#define PROTO_FIREWORKSHOWDESTROYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D456B0)
#define PROTO_FIREWORKSHOWDESTROYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D44F40)
#define PROTO_FIREWORKSHOWDESTROYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D455A0)
#define PROTO_FIREWORKSHOWDESTROYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D45400)
#define PROTO_FIREWORKSHOWDESTROYREQ_GET_FIREWORKENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6D457B0)
#define PROTO_FIREWORKSHOWDESTROYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D45560)
#define PROTO_FIREWORKSHOWDESTROYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D45010)
#define PROTO_FIREWORKSHOWDESTROYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D44FF0)
#define PROTO_FIREWORKSHOWDESTROYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D44E30)
#define PROTO_FIREWORKSHOWDESTROYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D45760)
#define PROTO_FIREWORKSHOWDESTROYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D451D0)
#define PROTO_FIREWORKSHOWDESTROYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D45240)
#define PROTO_FIREWORKSHOWDESTROYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D45520)
#define PROTO_FIREWORKSHOWDESTROYREQ_SET_FIREWORKENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6D45380)
#define PROTO_FIREWORKSHOWDESTROYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D45350)
#define PROTO_FIREWORKSHOWDESTROYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D45680)
#define PROTO_FIREWORKSHOWDESTROYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D455B0)
#define PROTO_FIREWORKSHOWDESTROYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D453E0)
#define PROTO_FIREWORKSHOWDESTROYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D45390)

namespace Proto
{
	inline static constexpr unsigned int FireworkShowDestroyReq_TypeDefinitionIndex = 34473;

	class FireworkShowDestroyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FireworkShowDestroyReq_TypeDefinitionIndex)->GetStaticField(0x1A7F8, 2);
		}
		::System::UInt64 fireworkEntityGuid_; // 0x20

		::System::Void _ctor(::Proto::FireworkShowDestroyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkShowDestroyReq*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FireworkShowDestroyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkShowDestroyReq*&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::FireworkShowDestroyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkShowDestroyReq*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_FireworkEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_SET_FIREWORKENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FireworkShowDestroyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FireworkShowDestroyReq*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::FireworkShowDestroyReq* CreateInstance()
		{
			return ((::Proto::FireworkShowDestroyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_FireworkEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_GET_FIREWORKENTITYGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FireworkShowDestroyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FireworkShowDestroyReq*&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::FireworkShowDestroyReq* Clone()
		{
			return ((::Proto::FireworkShowDestroyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FireworkShowDestroyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkShowDestroyReq*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

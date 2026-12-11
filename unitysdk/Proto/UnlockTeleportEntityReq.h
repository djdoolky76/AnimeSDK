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

#define PROTO_UNLOCKTELEPORTENTITYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69F5480)
#define PROTO_UNLOCKTELEPORTENTITYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69F5C90)
#define PROTO_UNLOCKTELEPORTENTITYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x69F53A0)
#define PROTO_UNLOCKTELEPORTENTITYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x69F5B70)
#define PROTO_UNLOCKTELEPORTENTITYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F5270)
#define PROTO_UNLOCKTELEPORTENTITYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69F5840)
#define PROTO_UNLOCKTELEPORTENTITYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x69F5390)
#define PROTO_UNLOCKTELEPORTENTITYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F5610)
#define PROTO_UNLOCKTELEPORTENTITYREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x69F5430)
#define PROTO_UNLOCKTELEPORTENTITYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69F5230)
#define PROTO_UNLOCKTELEPORTENTITYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69F5D60)
#define PROTO_UNLOCKTELEPORTENTITYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F54E0)
#define PROTO_UNLOCKTELEPORTENTITYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69F5730)
#define PROTO_UNLOCKTELEPORTENTITYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F5320)
#define PROTO_UNLOCKTELEPORTENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F58F0)
#define PROTO_UNLOCKTELEPORTENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69F5A60)
#define PROTO_UNLOCKTELEPORTENTITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F5950)
#define PROTO_UNLOCKTELEPORTENTITYREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x69F5440)
#define PROTO_UNLOCKTELEPORTENTITYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69F5D80)
#define PROTO_UNLOCKTELEPORTENTITYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x69F5450)
#define PROTO_UNLOCKTELEPORTENTITYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x69F5990)
#define PROTO_UNLOCKTELEPORTENTITYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69F5370)
#define PROTO_UNLOCKTELEPORTENTITYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x69F5490)

namespace Proto
{
	inline static constexpr unsigned int UnlockTeleportEntityReq_TypeDefinitionIndex = 32763;

	class UnlockTeleportEntityReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UnlockTeleportEntityReq_TypeDefinitionIndex)->GetStaticField(0x18A38, 2);
		}
		::System::UInt64 entityGuid_; // 0x20

		::System::Void _ctor(::Proto::UnlockTeleportEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockTeleportEntityReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::UnlockTeleportEntityReq* CreateInstance()
		{
			return ((::Proto::UnlockTeleportEntityReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::UnlockTeleportEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UnlockTeleportEntityReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::UnlockTeleportEntityReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UnlockTeleportEntityReq*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::UnlockTeleportEntityReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockTeleportEntityReq*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::UnlockTeleportEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockTeleportEntityReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UnlockTeleportEntityReq* Clone()
		{
			return ((::Proto::UnlockTeleportEntityReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UnlockTeleportEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockTeleportEntityReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKTELEPORTENTITYREQ_TOSTRING_OFFSET))(this);
		}
	};
}

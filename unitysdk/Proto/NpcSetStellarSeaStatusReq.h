#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcStellarSeaStatusData; }
namespace System { class String; }

#define PROTO_NPCSETSTELLARSEASTATUSREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80B0690)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80B07C0)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x80B0800)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x80B0030)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80B0930)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80B0230)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x80B0B10)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80B06A0)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80B0C00)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_GET_STATUSDATA_OFFSET UNITYSDK_OFFSET(0x80B0520)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80B0530)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80AFF90)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80B00C0)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80B0400)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80B0450)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80B0B20)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80B0A00)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_SET_STATUSDATA_OFFSET UNITYSDK_OFFSET(0x80B0BF0)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80B0200)
#define PROTO_NPCSETSTELLARSEASTATUSREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x80B0660)
#define PROTO_NPCSETSTELLARSEASTATUSREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x80B0A40)
#define PROTO_NPCSETSTELLARSEASTATUSREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80B09E0)
#define PROTO_NPCSETSTELLARSEASTATUSREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x80B0130)

namespace Proto
{
	inline static constexpr unsigned int NpcSetStellarSeaStatusReq_TypeDefinitionIndex = 40643;

	class NpcSetStellarSeaStatusReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSetStellarSeaStatusReq_TypeDefinitionIndex)->GetStaticField(0x13B88, 2);
		}
		::Proto::NpcStellarSeaStatusData* statusData_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcSetStellarSeaStatusReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetStellarSeaStatusReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSetStellarSeaStatusReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetStellarSeaStatusReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcSetStellarSeaStatusReq* Clone()
		{
			return ((::Proto::NpcSetStellarSeaStatusReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSetStellarSeaStatusReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetStellarSeaStatusReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSetStellarSeaStatusReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSetStellarSeaStatusReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcStellarSeaStatusData* get_StatusData()
		{
			return ((::Proto::NpcStellarSeaStatusData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_GET_STATUSDATA_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSetStellarSeaStatusReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetStellarSeaStatusReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcSetStellarSeaStatusReq* CreateInstance()
		{
			return ((::Proto::NpcSetStellarSeaStatusReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSetStellarSeaStatusReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSetStellarSeaStatusReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_StatusData(::Proto::NpcStellarSeaStatusData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarSeaStatusData*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_SET_STATUSDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSREQ_GET_PARSER_OFFSET))();
		}
	};
}

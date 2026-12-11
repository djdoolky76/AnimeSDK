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

#define PROTO_NPCSTELLARSEASTATUSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73BE200)
#define PROTO_NPCSTELLARSEASTATUSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73BE440)
#define PROTO_NPCSTELLARSEASTATUSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x73BDF30)
#define PROTO_NPCSTELLARSEASTATUSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x73BE550)
#define PROTO_NPCSTELLARSEASTATUSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73BE630)
#define PROTO_NPCSTELLARSEASTATUSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73BE0D0)
#define PROTO_NPCSTELLARSEASTATUSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x73BE920)
#define PROTO_NPCSTELLARSEASTATUSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73BE250)
#define PROTO_NPCSTELLARSEASTATUSDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x73BE930)
#define PROTO_NPCSTELLARSEASTATUSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73BE940)
#define PROTO_NPCSTELLARSEASTATUSDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x73BE910)
#define PROTO_NPCSTELLARSEASTATUSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73BE700)
#define PROTO_NPCSTELLARSEASTATUSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73BDE00)
#define PROTO_NPCSTELLARSEASTATUSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73BDFC0)
#define PROTO_NPCSTELLARSEASTATUSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73BE3F0)
#define PROTO_NPCSTELLARSEASTATUSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73BE370)
#define PROTO_NPCSTELLARSEASTATUSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73BE720)
#define PROTO_NPCSTELLARSEASTATUSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73BE210)
#define PROTO_NPCSTELLARSEASTATUSDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x73BE6F0)
#define PROTO_NPCSTELLARSEASTATUSDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x73BE6E0)
#define PROTO_NPCSTELLARSEASTATUSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73BE180)
#define PROTO_NPCSTELLARSEASTATUSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x73BE1D0)
#define PROTO_NPCSTELLARSEASTATUSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x73BE980)
#define PROTO_NPCSTELLARSEASTATUSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73BE5E0)
#define PROTO_NPCSTELLARSEASTATUSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x73BE1B0)

namespace Proto
{
	inline static constexpr unsigned int NpcStellarSeaStatusData_TypeDefinitionIndex = 37191;

	class NpcStellarSeaStatusData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcStellarSeaStatusData_TypeDefinitionIndex)->GetStaticField(0x13D18, 2);
		}
		::System::Int32 status_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcStellarSeaStatusData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarSeaStatusData*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcStellarSeaStatusData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarSeaStatusData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcStellarSeaStatusData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarSeaStatusData*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcStellarSeaStatusData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcStellarSeaStatusData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcStellarSeaStatusData* Clone()
		{
			return ((::Proto::NpcStellarSeaStatusData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcStellarSeaStatusData* CreateInstance()
		{
			return ((::Proto::NpcStellarSeaStatusData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Status(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::NpcStellarSeaStatusData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarSeaStatusData*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Status()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_GET_STATUS_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcStellarSeaStatusData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcStellarSeaStatusData*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARSEASTATUSDATA_GET_PARSER_OFFSET))();
		}
	};
}

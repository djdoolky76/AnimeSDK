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

#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DB24D0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DB2C80)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DB2440)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DB2E00)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DB2A80)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DB24E0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DB25F0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_GET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x7DB25E0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DB22D0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7DB27A0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DB2600)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DB2770)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DB2640)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DB2970)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DB23F0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DB2D80)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DB27C0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DB2290)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_SET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x7DB27B0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7DB2790)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DB2590)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DB2C50)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DB2B80)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DB2B30)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DB25C0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairTakeExtraRewardReq_TypeDefinitionIndex = 39237;

	class NpcAffairTakeExtraRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTakeExtraRewardReq_TypeDefinitionIndex)->GetStaticField(0x136C0, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::UInt32 affairCfgId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcAffairTakeExtraRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTakeExtraRewardReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairTakeExtraRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairTakeExtraRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairTakeExtraRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTakeExtraRewardReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_AffairCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_GET_AFFAIRCFGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcAffairTakeExtraRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairTakeExtraRewardReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcAffairTakeExtraRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTakeExtraRewardReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_AffairCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_SET_AFFAIRCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcAffairTakeExtraRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTakeExtraRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcAffairTakeExtraRewardReq* CreateInstance()
		{
			return ((::Proto::NpcAffairTakeExtraRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcAffairTakeExtraRewardReq* Clone()
		{
			return ((::Proto::NpcAffairTakeExtraRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ_CLONE_OFFSET))(this);
		}
	};
}

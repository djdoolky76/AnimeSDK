#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCAFFAIRSUBMITITEMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x638A5F0)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x638A120)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x638A840)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x638AB70)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x638AD10)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x638A6A0)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x638AEA0)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_GET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0x638A2A0)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x638A000)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_GET_ITEMGUIDIDTOCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x638A690)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x638A2B0)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x638A650)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x638AE10)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x638A8E0)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x638AA10)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x638A600)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x638A2C0)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x638A3F0)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x638AE50)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_SET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0x638AE90)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x638A3E0)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x638A3B0)
#define PROTO_NPCAFFAIRSUBMITITEMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x638AEB0)
#define PROTO_NPCAFFAIRSUBMITITEMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x638AC00)
#define PROTO_NPCAFFAIRSUBMITITEMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x638AB10)
#define PROTO_NPCAFFAIRSUBMITITEMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x638AA80)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairSubmitItemReq_TypeDefinitionIndex = 29237;

	class NpcAffairSubmitItemReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_itemGuidIdToCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairSubmitItemReq_TypeDefinitionIndex)->GetStaticField(0x12DA0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairSubmitItemReq_TypeDefinitionIndex)->GetStaticField(0x12DA8, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* itemGuidIdToCountMap_; // 0x20
		::System::UInt32 affairId_; // 0x28
		::System::UInt32 npcCfgId_; // 0x2C

		::System::Void _ctor(::Proto::NpcAffairSubmitItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSubmitItemReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_AffairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_GET_AFFAIRID_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairSubmitItemReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairSubmitItemReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* get_ItemGuidIdToCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_GET_ITEMGUIDIDTOCOUNTMAP_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairSubmitItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSubmitItemReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcAffairSubmitItemReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSubmitItemReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::NpcAffairSubmitItemReq* Clone()
		{
			return ((::Proto::NpcAffairSubmitItemReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcAffairSubmitItemReq* CreateInstance()
		{
			return ((::Proto::NpcAffairSubmitItemReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::NpcAffairSubmitItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSubmitItemReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_AffairId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_SET_AFFAIRID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcAffairSubmitItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairSubmitItemReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSUBMITITEMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcPartnerStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NPCPARTNERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7247DF0)
#define PROTO_NPCPARTNERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7248730)
#define PROTO_NPCPARTNERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7247BB0)
#define PROTO_NPCPARTNERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x72483E0)
#define PROTO_NPCPARTNERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7248610)
#define PROTO_NPCPARTNERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7247CF0)
#define PROTO_NPCPARTNERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7248090)
#define PROTO_NPCPARTNERDATA_GET_COLLECTSTONEANDTREEDROPGUIDLIST_OFFSET UNITYSDK_OFFSET(0x72480A0)
#define PROTO_NPCPARTNERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7247E40)
#define PROTO_NPCPARTNERDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7247CC0)
#define PROTO_NPCPARTNERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7247B80)
#define PROTO_NPCPARTNERDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x7247CE0)
#define PROTO_NPCPARTNERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72488E0)
#define PROTO_NPCPARTNERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7247F60)
#define PROTO_NPCPARTNERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7248430)
#define PROTO_NPCPARTNERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7247C80)
#define PROTO_NPCPARTNERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7248170)
#define PROTO_NPCPARTNERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7248240)
#define PROTO_NPCPARTNERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7247E10)
#define PROTO_NPCPARTNERDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7247CD0)
#define PROTO_NPCPARTNERDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x7247E00)
#define PROTO_NPCPARTNERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72488B0)
#define PROTO_NPCPARTNERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7248920)
#define PROTO_NPCPARTNERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x72480B0)
#define PROTO_NPCPARTNERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7248570)
#define PROTO_NPCPARTNERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x72486C0)

namespace Proto
{
	inline static constexpr unsigned int NpcPartnerData_TypeDefinitionIndex = 36675;

	class NpcPartnerData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcPartnerData_TypeDefinitionIndex)->GetStaticField(0x117C0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_collectStoneAndTreeDropGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(NpcPartnerData_TypeDefinitionIndex)->GetStaticField(0x117C8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* collectStoneAndTreeDropGuidList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::Proto::NpcPartnerStatus status_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcPartnerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPartnerData*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcPartnerData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcPartnerData*&))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcPartnerStatus get_Status()
		{
			return ((::Proto::NpcPartnerStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_GET_STATUS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcPartnerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPartnerData*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Status(::Proto::NpcPartnerStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPartnerStatus))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcPartnerData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcPartnerData*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_CollectStoneAndTreeDropGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_GET_COLLECTSTONEANDTREEDROPGUIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcPartnerData* Clone()
		{
			return ((::Proto::NpcPartnerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcPartnerData* CreateInstance()
		{
			return ((::Proto::NpcPartnerData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcPartnerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPartnerData*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcPartnerData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPartnerData*&))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}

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

#define PROTO_NPCGROWTHLEVELUPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D3F540)
#define PROTO_NPCGROWTHLEVELUPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D3F7F0)
#define PROTO_NPCGROWTHLEVELUPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D3EEF0)
#define PROTO_NPCGROWTHLEVELUPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D3F650)
#define PROTO_NPCGROWTHLEVELUPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D3F870)
#define PROTO_NPCGROWTHLEVELUPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D3EE50)
#define PROTO_NPCGROWTHLEVELUPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D3EF80)
#define PROTO_NPCGROWTHLEVELUPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D3F1A0)
#define PROTO_NPCGROWTHLEVELUPREQ_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7D3EE40)
#define PROTO_NPCGROWTHLEVELUPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D3F770)
#define PROTO_NPCGROWTHLEVELUPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D3F920)
#define PROTO_NPCGROWTHLEVELUPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D3F3E0)
#define PROTO_NPCGROWTHLEVELUPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D3F0A0)
#define PROTO_NPCGROWTHLEVELUPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D3F390)
#define PROTO_NPCGROWTHLEVELUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D3F330)
#define PROTO_NPCGROWTHLEVELUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D3EF90)
#define PROTO_NPCGROWTHLEVELUPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D3F7B0)
#define PROTO_NPCGROWTHLEVELUPREQ_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x7D3F320)
#define PROTO_NPCGROWTHLEVELUPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D3F510)
#define PROTO_NPCGROWTHLEVELUPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D3F620)
#define PROTO_NPCGROWTHLEVELUPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D3F550)
#define PROTO_NPCGROWTHLEVELUPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D3F300)
#define PROTO_NPCGROWTHLEVELUPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D3F2C0)

namespace Proto
{
	inline static constexpr unsigned int NpcGrowthLevelUpReq_TypeDefinitionIndex = 38940;

	class NpcGrowthLevelUpReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGrowthLevelUpReq_TypeDefinitionIndex)->GetStaticField(0x139A0, 2);
		}
		::System::UInt32 npcId_; // 0x20

		::System::Void _ctor(::Proto::NpcGrowthLevelUpReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthLevelUpReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ__CCTOR_OFFSET))();
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_GET_NPCID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcGrowthLevelUpReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthLevelUpReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcGrowthLevelUpReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGrowthLevelUpReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcGrowthLevelUpReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthLevelUpReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGrowthLevelUpReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGrowthLevelUpReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcGrowthLevelUpReq* Clone()
		{
			return ((::Proto::NpcGrowthLevelUpReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NpcGrowthLevelUpReq* CreateInstance()
		{
			return ((::Proto::NpcGrowthLevelUpReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::NpcGrowthLevelUpReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthLevelUpReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

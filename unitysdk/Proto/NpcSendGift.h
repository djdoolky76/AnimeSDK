#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_NPCSENDGIFT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6865A80)
#define PROTO_NPCSENDGIFT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6866220)
#define PROTO_NPCSENDGIFT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6866060)
#define PROTO_NPCSENDGIFT_CLONE_OFFSET UNITYSDK_OFFSET(0x68664B0)
#define PROTO_NPCSENDGIFT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6865E00)
#define PROTO_NPCSENDGIFT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6865EC0)
#define PROTO_NPCSENDGIFT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6866590)
#define PROTO_NPCSENDGIFT_GET_CROPENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6865DC0)
#define PROTO_NPCSENDGIFT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6865C90)
#define PROTO_NPCSENDGIFT_GET_ISSEIZED_OFFSET UNITYSDK_OFFSET(0x6865A40)
#define PROTO_NPCSENDGIFT_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0x6865EB0)
#define PROTO_NPCSENDGIFT_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6866730)
#define PROTO_NPCSENDGIFT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6865BD0)
#define PROTO_NPCSENDGIFT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68663B0)
#define PROTO_NPCSENDGIFT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6865AA0)
#define PROTO_NPCSENDGIFT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6866520)
#define PROTO_NPCSENDGIFT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6865C00)
#define PROTO_NPCSENDGIFT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68665B0)
#define PROTO_NPCSENDGIFT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6866810)
#define PROTO_NPCSENDGIFT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6865DD0)
#define PROTO_NPCSENDGIFT_SET_CROPENTITYGUID_OFFSET UNITYSDK_OFFSET(0x68665A0)
#define PROTO_NPCSENDGIFT_SET_ISSEIZED_OFFSET UNITYSDK_OFFSET(0x6865A90)
#define PROTO_NPCSENDGIFT_SET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0x6865DB0)
#define PROTO_NPCSENDGIFT_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6865C80)
#define PROTO_NPCSENDGIFT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6865C50)
#define PROTO_NPCSENDGIFT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6865A50)
#define PROTO_NPCSENDGIFT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6866740)
#define PROTO_NPCSENDGIFT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6865E90)
#define PROTO_NPCSENDGIFT__CTOR_OFFSET UNITYSDK_OFFSET(0x6866180)

namespace Proto
{
	inline static constexpr unsigned int NpcSendGift_TypeDefinitionIndex = 31794;

	class NpcSendGift : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSendGift_TypeDefinitionIndex)->GetStaticField(0x117F8, 2);
		}
		::Proto::RewardItemData* itemData_; // 0x20
		::System::UInt64 cropEntityGuid_; // 0x28
		::System::UInt32 itemId_; // 0x30
		::System::Boolean isSeized_; // 0x34

		::System::Void _ctor(::Proto::NpcSendGift* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSendGift*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_IsSeized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_GET_ISSEIZED_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsSeized(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_SET_ISSEIZED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSendGift*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSendGift*&))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ItemData(::Proto::RewardItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_SET_ITEMDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_CropEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_GET_CROPENTITYGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcSendGift* CreateInstance()
		{
			return ((::Proto::NpcSendGift*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_CREATEINSTANCE_OFFSET))();
		}

		::Proto::RewardItemData* get_ItemData()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_GET_ITEMDATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSendGift* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSendGift*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcSendGift* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSendGift*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcSendGift* Clone()
		{
			return ((::Proto::NpcSendGift*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSendGift* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSendGift*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CropEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_SET_CROPENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_GET_ITEMID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcSendGift*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSendGift*&))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

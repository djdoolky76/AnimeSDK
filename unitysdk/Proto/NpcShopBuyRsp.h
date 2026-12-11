#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WhereToFindItem.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NPCSHOPBUYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67634C0)
#define PROTO_NPCSHOPBUYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6762D30)
#define PROTO_NPCSHOPBUYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6763120)
#define PROTO_NPCSHOPBUYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x67634E0)
#define PROTO_NPCSHOPBUYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67637F0)
#define PROTO_NPCSHOPBUYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6763050)
#define PROTO_NPCSHOPBUYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x67637D0)
#define PROTO_NPCSHOPBUYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67631C0)
#define PROTO_NPCSHOPBUYRSP_GET_FINDITEM_OFFSET UNITYSDK_OFFSET(0x6763E70)
#define PROTO_NPCSHOPBUYRSP_GET_GUID_OFFSET UNITYSDK_OFFSET(0x67634D0)
#define PROTO_NPCSHOPBUYRSP_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6763A50)
#define PROTO_NPCSHOPBUYRSP_GET_NUB_OFFSET UNITYSDK_OFFSET(0x6763A40)
#define PROTO_NPCSHOPBUYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67638A0)
#define PROTO_NPCSHOPBUYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6763A30)
#define PROTO_NPCSHOPBUYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67638F0)
#define PROTO_NPCSHOPBUYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6763480)
#define PROTO_NPCSHOPBUYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6763580)
#define PROTO_NPCSHOPBUYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6763760)
#define PROTO_NPCSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67633B0)
#define PROTO_NPCSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6763A90)
#define PROTO_NPCSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6763700)
#define PROTO_NPCSHOPBUYRSP_SET_FINDITEM_OFFSET UNITYSDK_OFFSET(0x67637C0)
#define PROTO_NPCSHOPBUYRSP_SET_GUID_OFFSET UNITYSDK_OFFSET(0x67638E0)
#define PROTO_NPCSHOPBUYRSP_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6763A20)
#define PROTO_NPCSHOPBUYRSP_SET_NUB_OFFSET UNITYSDK_OFFSET(0x67637B0)
#define PROTO_NPCSHOPBUYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67637E0)
#define PROTO_NPCSHOPBUYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6762D00)
#define PROTO_NPCSHOPBUYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6763A60)
#define PROTO_NPCSHOPBUYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x67632E0)
#define PROTO_NPCSHOPBUYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67636A0)
#define PROTO_NPCSHOPBUYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6763740)

namespace Proto
{
	inline static constexpr unsigned int NpcShopBuyRsp_TypeDefinitionIndex = 31462;

	class NpcShopBuyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcShopBuyRsp_TypeDefinitionIndex)->GetStaticField(0x16E60, 2);
		}
		::Proto::WhereToFindItem findItem_; // 0x20
		::System::UInt32 nub_; // 0x24
		::System::UInt32 npcID_; // 0x28
		::System::Int32 retcode_; // 0x2C
		::System::UInt64 gUID_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcShopBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcShopBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::NpcShopBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_GET_GUID_OFFSET))(this);
		}

		::Proto::NpcShopBuyRsp* Clone()
		{
			return ((::Proto::NpcShopBuyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcShopBuyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcShopBuyRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Nub(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_SET_NUB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FindItem(::Proto::WhereToFindItem E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WhereToFindItem))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_SET_FINDITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcShopBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcShopBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcShopBuyRsp* CreateInstance()
		{
			return ((::Proto::NpcShopBuyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcShopBuyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopBuyRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::UInt32 get_Nub()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_GET_NUB_OFFSET))(this);
		}

		::System::UInt32 get_NpcID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_GET_NPCID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WhereToFindItem get_FindItem()
		{
			return ((::Proto::WhereToFindItem(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYRSP_GET_FINDITEM_OFFSET))(this);
		}
	};
}

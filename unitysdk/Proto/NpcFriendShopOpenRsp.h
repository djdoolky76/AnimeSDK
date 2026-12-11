#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcFriendShopData; }
namespace System { class String; }

#define PROTO_NPCFRIENDSHOPOPENRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A5E060)
#define PROTO_NPCFRIENDSHOPOPENRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A5EB80)
#define PROTO_NPCFRIENDSHOPOPENRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A5E500)
#define PROTO_NPCFRIENDSHOPOPENRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A5E900)
#define PROTO_NPCFRIENDSHOPOPENRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A5E990)
#define PROTO_NPCFRIENDSHOPOPENRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A5E320)
#define PROTO_NPCFRIENDSHOPOPENRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A5E640)
#define PROTO_NPCFRIENDSHOPOPENRSP_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6A5ECE0)
#define PROTO_NPCFRIENDSHOPOPENRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A5E7E0)
#define PROTO_NPCFRIENDSHOPOPENRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A5E1A0)
#define PROTO_NPCFRIENDSHOPOPENRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A5E7D0)
#define PROTO_NPCFRIENDSHOPOPENRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A5EA70)
#define PROTO_NPCFRIENDSHOPOPENRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A5DE40)
#define PROTO_NPCFRIENDSHOPOPENRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A5E2B0)
#define PROTO_NPCFRIENDSHOPOPENRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A5E070)
#define PROTO_NPCFRIENDSHOPOPENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A5E0C0)
#define PROTO_NPCFRIENDSHOPOPENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A5E650)
#define PROTO_NPCFRIENDSHOPOPENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A5EC60)
#define PROTO_NPCFRIENDSHOPOPENRSP_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6A5ECD0)
#define PROTO_NPCFRIENDSHOPOPENRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A5EC50)
#define PROTO_NPCFRIENDSHOPOPENRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A5EA40)
#define PROTO_NPCFRIENDSHOPOPENRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A5ECA0)
#define PROTO_NPCFRIENDSHOPOPENRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A5E1E0)
#define PROTO_NPCFRIENDSHOPOPENRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A5E040)
#define PROTO_NPCFRIENDSHOPOPENRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A5DF70)

namespace Proto
{
	inline static constexpr unsigned int NpcFriendShopOpenRsp_TypeDefinitionIndex = 33020;

	class NpcFriendShopOpenRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFriendShopOpenRsp_TypeDefinitionIndex)->GetStaticField(0x18DB8, 2);
		}
		::Proto::NpcFriendShopData* data_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::NpcFriendShopOpenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopOpenRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFriendShopOpenRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFriendShopOpenRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcFriendShopOpenRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopOpenRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::NpcFriendShopOpenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFriendShopOpenRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcFriendShopOpenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopOpenRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcFriendShopOpenRsp* Clone()
		{
			return ((::Proto::NpcFriendShopOpenRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcFriendShopOpenRsp* CreateInstance()
		{
			return ((::Proto::NpcFriendShopOpenRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcFriendShopOpenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopOpenRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Data(::Proto::NpcFriendShopData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopData*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcFriendShopData* get_Data()
		{
			return ((::Proto::NpcFriendShopData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENRSP_GET_DATA_OFFSET))(this);
		}
	};
}

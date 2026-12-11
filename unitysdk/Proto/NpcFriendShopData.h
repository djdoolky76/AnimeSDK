#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcFriendShopSlot; }
namespace System { class String; }

#define PROTO_NPCFRIENDSHOPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D04300)
#define PROTO_NPCFRIENDSHOPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D05400)
#define PROTO_NPCFRIENDSHOPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D04D20)
#define PROTO_NPCFRIENDSHOPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7D04310)
#define PROTO_NPCFRIENDSHOPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D05260)
#define PROTO_NPCFRIENDSHOPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D04630)
#define PROTO_NPCFRIENDSHOPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D04590)
#define PROTO_NPCFRIENDSHOPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D049A0)
#define PROTO_NPCFRIENDSHOPDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x7D05580)
#define PROTO_NPCFRIENDSHOPDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x7D04BD0)
#define PROTO_NPCFRIENDSHOPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D04E80)
#define PROTO_NPCFRIENDSHOPDATA_GET_SLOTLIST_OFFSET UNITYSDK_OFFSET(0x7D04EC0)
#define PROTO_NPCFRIENDSHOPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D04BE0)
#define PROTO_NPCFRIENDSHOPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D045A0)
#define PROTO_NPCFRIENDSHOPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D043A0)
#define PROTO_NPCFRIENDSHOPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D05000)
#define PROTO_NPCFRIENDSHOPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D048B0)
#define PROTO_NPCFRIENDSHOPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D05050)
#define PROTO_NPCFRIENDSHOPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D04B90)
#define PROTO_NPCFRIENDSHOPDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x7D053F0)
#define PROTO_NPCFRIENDSHOPDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x7D04D10)
#define PROTO_NPCFRIENDSHOPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D04560)
#define PROTO_NPCFRIENDSHOPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D042D0)
#define PROTO_NPCFRIENDSHOPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D04ED0)
#define PROTO_NPCFRIENDSHOPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D04410)
#define PROTO_NPCFRIENDSHOPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7D04AC0)

namespace Proto
{
	inline static constexpr unsigned int NpcFriendShopData_TypeDefinitionIndex = 38785;

	class NpcFriendShopData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFriendShopData_TypeDefinitionIndex)->GetStaticField(0x1BCC0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcFriendShopSlot*>** StaticGet__repeated_slotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcFriendShopSlot*>**)Il2CppClass::FromTypeDefinitionIndex(NpcFriendShopData_TypeDefinitionIndex)->GetStaticField(0x1BCC8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcFriendShopSlot*>* slotList_; // 0x20
		::System::UInt32 id_; // 0x28
		::System::UInt32 level_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcFriendShopData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopData*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcFriendShopData* Clone()
		{
			return ((::Proto::NpcFriendShopData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcFriendShopData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFriendShopData*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcFriendShopData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopData*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcFriendShopData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopData*&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_GET_LEVEL_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcFriendShopSlot*>* get_SlotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcFriendShopSlot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_GET_SLOTLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFriendShopData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFriendShopData*&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcFriendShopData* CreateInstance()
		{
			return ((::Proto::NpcFriendShopData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_GET_ID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFriendShopData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopData*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

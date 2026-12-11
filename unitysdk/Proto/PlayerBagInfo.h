#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemManager; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLAYERBAGINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EE8090)
#define PROTO_PLAYERBAGINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EE7B90)
#define PROTO_PLAYERBAGINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EE7A60)
#define PROTO_PLAYERBAGINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7EE7FC0)
#define PROTO_PLAYERBAGINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EE7680)
#define PROTO_PLAYERBAGINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EE7800)
#define PROTO_PLAYERBAGINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EE77F0)
#define PROTO_PLAYERBAGINFO_GET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x7EE8550)
#define PROTO_PLAYERBAGINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EE7CB0)
#define PROTO_PLAYERBAGINFO_GET_ITEMMANAGER_OFFSET UNITYSDK_OFFSET(0x7EE7670)
#define PROTO_PLAYERBAGINFO_GET_NEGATIVECOUNTMAP_OFFSET UNITYSDK_OFFSET(0x7EE77E0)
#define PROTO_PLAYERBAGINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EE80A0)
#define PROTO_PLAYERBAGINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EE8260)
#define PROTO_PLAYERBAGINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EE7ED0)
#define PROTO_PLAYERBAGINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EE8010)
#define PROTO_PLAYERBAGINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EE77A0)
#define PROTO_PLAYERBAGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EE8390)
#define PROTO_PLAYERBAGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EE80D0)
#define PROTO_PLAYERBAGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EE8520)
#define PROTO_PLAYERBAGINFO_SET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x7EE8510)
#define PROTO_PLAYERBAGINFO_SET_ITEMMANAGER_OFFSET UNITYSDK_OFFSET(0x7EE7660)
#define PROTO_PLAYERBAGINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EE8230)
#define PROTO_PLAYERBAGINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EE8060)
#define PROTO_PLAYERBAGINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EE7DC0)
#define PROTO_PLAYERBAGINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EE7590)
#define PROTO_PLAYERBAGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7EE7450)

namespace Proto
{
	inline static constexpr unsigned int PlayerBagInfo_TypeDefinitionIndex = 39634;

	class PlayerBagInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_negativeCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerBagInfo_TypeDefinitionIndex)->GetStaticField(0x18900, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBagInfo_TypeDefinitionIndex)->GetStaticField(0x18908, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* negativeCountMap_; // 0x20
		::Proto::ItemManager* itemManager_; // 0x28
		::Proto::BackPackType bagType_; // 0x30

		::System::Void _ctor(::Proto::PlayerBagInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void set_ItemManager(::Proto::ItemManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemManager*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_SET_ITEMMANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ItemManager* get_ItemManager()
		{
			return ((::Proto::ItemManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_GET_ITEMMANAGER_OFFSET))(this);
		}

		static ::Proto::PlayerBagInfo* CreateInstance()
		{
			return ((::Proto::PlayerBagInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_NegativeCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_GET_NEGATIVECOUNTMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerBagInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBagInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBagInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBagInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBagInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::PlayerBagInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerBagInfo* Clone()
		{
			return ((::Proto::PlayerBagInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BagType(::Proto::BackPackType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_SET_BAGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerBagInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::BackPackType get_BagType()
		{
			return ((::Proto::BackPackType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGINFO_GET_BAGTYPE_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Item; }
namespace Proto { class ItemChangeParams; }
namespace System { class String; }

#define PROTO_ITEMSCHANGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E2A690)
#define PROTO_ITEMSCHANGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E298B0)
#define PROTO_ITEMSCHANGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E290D0)
#define PROTO_ITEMSCHANGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E29C10)
#define PROTO_ITEMSCHANGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E2A5E0)
#define PROTO_ITEMSCHANGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E29600)
#define PROTO_ITEMSCHANGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E28F50)
#define PROTO_ITEMSCHANGERSP_GET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x7E29730)
#define PROTO_ITEMSCHANGERSP_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x7E29450)
#define PROTO_ITEMSCHANGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E292E0)
#define PROTO_ITEMSCHANGERSP_GET_GRIDLOCATION_OFFSET UNITYSDK_OFFSET(0x7E29720)
#define PROTO_ITEMSCHANGERSP_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x7E28F60)
#define PROTO_ITEMSCHANGERSP_GET_OWNGUID_OFFSET UNITYSDK_OFFSET(0x7E2A6A0)
#define PROTO_ITEMSCHANGERSP_GET_PARAMS_OFFSET UNITYSDK_OFFSET(0x7E29C80)
#define PROTO_ITEMSCHANGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E29400)
#define PROTO_ITEMSCHANGERSP_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x7E29440)
#define PROTO_ITEMSCHANGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E29F80)
#define PROTO_ITEMSCHANGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E29740)
#define PROTO_ITEMSCHANGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E29460)
#define PROTO_ITEMSCHANGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E29F30)
#define PROTO_ITEMSCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E29CB0)
#define PROTO_ITEMSCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E2A0B0)
#define PROTO_ITEMSCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E292A0)
#define PROTO_ITEMSCHANGERSP_SET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x7E29C00)
#define PROTO_ITEMSCHANGERSP_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x7E2A5D0)
#define PROTO_ITEMSCHANGERSP_SET_GRIDLOCATION_OFFSET UNITYSDK_OFFSET(0x7E29850)
#define PROTO_ITEMSCHANGERSP_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x7E29860)
#define PROTO_ITEMSCHANGERSP_SET_OWNGUID_OFFSET UNITYSDK_OFFSET(0x7E29C90)
#define PROTO_ITEMSCHANGERSP_SET_PARAMS_OFFSET UNITYSDK_OFFSET(0x7E29CA0)
#define PROTO_ITEMSCHANGERSP_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x7E29870)
#define PROTO_ITEMSCHANGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E29880)
#define PROTO_ITEMSCHANGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E2A6B0)
#define PROTO_ITEMSCHANGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E29E60)
#define PROTO_ITEMSCHANGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E290B0)
#define PROTO_ITEMSCHANGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E28F70)

namespace Proto
{
	inline static constexpr unsigned int ItemsChangeRsp_TypeDefinitionIndex = 39465;

	class ItemsChangeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemsChangeRsp_TypeDefinitionIndex)->GetStaticField(0x1EDD0, 2);
		}
		::Proto::Item* item_; // 0x20
		::Proto::ItemChangeParams* params_; // 0x28
		::System::Int32 type_; // 0x30
		::Proto::BackPackType bagType_; // 0x34
		::System::UInt64 ownGUID_; // 0x38
		::System::Int32 changeType_; // 0x40
		::System::UInt32 gridLocation_; // 0x44

		::System::Void _ctor(::Proto::ItemsChangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemsChangeRsp*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ItemsChangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemsChangeRsp*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::Item* get_Item()
		{
			return ((::Proto::Item*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_GET_ITEM_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Type()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_GET_TYPE_OFFSET))(this);
		}

		::System::Int32 get_ChangeType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_GET_CHANGETYPE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ItemsChangeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemsChangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_GridLocation()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_GET_GRIDLOCATION_OFFSET))(this);
		}

		::Proto::BackPackType get_BagType()
		{
			return ((::Proto::BackPackType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_GET_BAGTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ItemsChangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemsChangeRsp*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GridLocation(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_SET_GRIDLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Item(::Proto::Item* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_SET_ITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Type(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ItemsChangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemsChangeRsp*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_BagType(::Proto::BackPackType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_SET_BAGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ItemsChangeRsp* Clone()
		{
			return ((::Proto::ItemsChangeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_CLONE_OFFSET))(this);
		}

		::Proto::ItemChangeParams* get_Params()
		{
			return ((::Proto::ItemChangeParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_GET_PARAMS_OFFSET))(this);
		}

		::System::Void set_OwnGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_SET_OWNGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Params(::Proto::ItemChangeParams* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_SET_PARAMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemsChangeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemsChangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ChangeType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ItemsChangeRsp* CreateInstance()
		{
			return ((::Proto::ItemsChangeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_OwnGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_GET_OWNGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCHANGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

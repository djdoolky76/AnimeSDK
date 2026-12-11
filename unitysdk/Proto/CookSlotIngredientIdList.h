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
namespace System { class String; }

#define PROTO_COOKSLOTINGREDIENTIDLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6667F50)
#define PROTO_COOKSLOTINGREDIENTIDLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6668170)
#define PROTO_COOKSLOTINGREDIENTIDLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x6667AE0)
#define PROTO_COOKSLOTINGREDIENTIDLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x6667E20)
#define PROTO_COOKSLOTINGREDIENTIDLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6667FB0)
#define PROTO_COOKSLOTINGREDIENTIDLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6667970)
#define PROTO_COOKSLOTINGREDIENTIDLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6667AD0)
#define PROTO_COOKSLOTINGREDIENTIDLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66675E0)
#define PROTO_COOKSLOTINGREDIENTIDLIST_GET_ITEMIDLIST_OFFSET UNITYSDK_OFFSET(0x6667F60)
#define PROTO_COOKSLOTINGREDIENTIDLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6667F70)
#define PROTO_COOKSLOTINGREDIENTIDLIST_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x6667730)
#define PROTO_COOKSLOTINGREDIENTIDLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6667BA0)
#define PROTO_COOKSLOTINGREDIENTIDLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6667A90)
#define PROTO_COOKSLOTINGREDIENTIDLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6667820)
#define PROTO_COOKSLOTINGREDIENTIDLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66680B0)
#define PROTO_COOKSLOTINGREDIENTIDLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6668260)
#define PROTO_COOKSLOTINGREDIENTIDLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6667CD0)
#define PROTO_COOKSLOTINGREDIENTIDLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66676F0)
#define PROTO_COOKSLOTINGREDIENTIDLIST_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x6667E10)
#define PROTO_COOKSLOTINGREDIENTIDLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6667A60)
#define PROTO_COOKSLOTINGREDIENTIDLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x6667F20)
#define PROTO_COOKSLOTINGREDIENTIDLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x6667740)
#define PROTO_COOKSLOTINGREDIENTIDLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6668100)
#define PROTO_COOKSLOTINGREDIENTIDLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x6667E90)

namespace Proto
{
	inline static constexpr unsigned int CookSlotIngredientIdList_TypeDefinitionIndex = 30895;

	class CookSlotIngredientIdList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_itemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(CookSlotIngredientIdList_TypeDefinitionIndex)->GetStaticField(0x16408, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookSlotIngredientIdList_TypeDefinitionIndex)->GetStaticField(0x16410, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* itemIdList_; // 0x20
		::System::UInt32 slotIndex_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CookSlotIngredientIdList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookSlotIngredientIdList*))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_SlotIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_GET_SLOTINDEX_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CookSlotIngredientIdList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookSlotIngredientIdList*&))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CookSlotIngredientIdList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookSlotIngredientIdList*))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CookSlotIngredientIdList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookSlotIngredientIdList*))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SlotIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_SET_SLOTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CookSlotIngredientIdList* Clone()
		{
			return ((::Proto::CookSlotIngredientIdList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_GET_ITEMIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_GET_PARSER_OFFSET))();
		}

		static ::Proto::CookSlotIngredientIdList* CreateInstance()
		{
			return ((::Proto::CookSlotIngredientIdList*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CookSlotIngredientIdList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookSlotIngredientIdList*&))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CookSlotIngredientIdList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookSlotIngredientIdList*))((::PBYTE)hIl2Cpp + PROTO_COOKSLOTINGREDIENTIDLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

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
namespace Proto { class Item; }
namespace Proto { class VirtualItem; }
namespace Proto { class VirtualItemChangeOp; }
namespace Proto { class VirtualItemNegativeCount; }
namespace System { class String; }

#define PROTO_VIRTUALITEMCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8179150)
#define PROTO_VIRTUALITEMCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8178FD0)
#define PROTO_VIRTUALITEMCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8178420)
#define PROTO_VIRTUALITEMCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8178BC0)
#define PROTO_VIRTUALITEMCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8178E00)
#define PROTO_VIRTUALITEMCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8177D30)
#define PROTO_VIRTUALITEMCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8179160)
#define PROTO_VIRTUALITEMCHANGENOTIFY_GET_CHANGEOPLIST_OFFSET UNITYSDK_OFFSET(0x8177D20)
#define PROTO_VIRTUALITEMCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81787D0)
#define PROTO_VIRTUALITEMCHANGENOTIFY_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x8178B40)
#define PROTO_VIRTUALITEMCHANGENOTIFY_GET_ITEMNEW_OFFSET UNITYSDK_OFFSET(0x8178DD0)
#define PROTO_VIRTUALITEMCHANGENOTIFY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x8179540)
#define PROTO_VIRTUALITEMCHANGENOTIFY_GET_NEGATIVECOUNTLIST_OFFSET UNITYSDK_OFFSET(0x8179530)
#define PROTO_VIRTUALITEMCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8179110)
#define PROTO_VIRTUALITEMCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8179170)
#define PROTO_VIRTUALITEMCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8178EA0)
#define PROTO_VIRTUALITEMCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8178B50)
#define PROTO_VIRTUALITEMCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81788F0)
#define PROTO_VIRTUALITEMCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8179760)
#define PROTO_VIRTUALITEMCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8179580)
#define PROTO_VIRTUALITEMCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8179970)
#define PROTO_VIRTUALITEMCHANGENOTIFY_SET_ITEMNEW_OFFSET UNITYSDK_OFFSET(0x8178DE0)
#define PROTO_VIRTUALITEMCHANGENOTIFY_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x8178DF0)
#define PROTO_VIRTUALITEMCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8179550)
#define PROTO_VIRTUALITEMCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8179500)
#define PROTO_VIRTUALITEMCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8179300)
#define PROTO_VIRTUALITEMCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8178C50)
#define PROTO_VIRTUALITEMCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8178940)

namespace Proto
{
	inline static constexpr unsigned int VirtualItemChangeNotify_TypeDefinitionIndex = 27962;

	class VirtualItemChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::VirtualItemNegativeCount*>** StaticGet__repeated_negativeCountList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::VirtualItemNegativeCount*>**)Il2CppClass::FromTypeDefinitionIndex(VirtualItemChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1F0A0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::VirtualItemChangeOp*>** StaticGet__repeated_changeOpList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::VirtualItemChangeOp*>**)Il2CppClass::FromTypeDefinitionIndex(VirtualItemChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1F0A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Item*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Item*>**)Il2CppClass::FromTypeDefinitionIndex(VirtualItemChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1F0B0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VirtualItemChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1F0B8, 2);
		}
		::Proto::VirtualItem* item_; // 0x20
		::Proto::Item* itemNew_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* itemList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::VirtualItemChangeOp*>* changeOpList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::VirtualItemNegativeCount*>* negativeCountList_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::VirtualItemChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VirtualItemChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::VirtualItemChangeOp*>* get_ChangeOpList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::VirtualItemChangeOp*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_GET_CHANGEOPLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::VirtualItemChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VirtualItemChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::VirtualItemChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VirtualItemChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_GET_ITEMLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::VirtualItemChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VirtualItemChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::VirtualItemChangeNotify* Clone()
		{
			return ((::Proto::VirtualItemChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::Proto::Item* get_ItemNew()
		{
			return ((::Proto::Item*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_GET_ITEMNEW_OFFSET))(this);
		}

		::System::Void set_ItemNew(::Proto::Item* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_SET_ITEMNEW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Item(::Proto::VirtualItem* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VirtualItem*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_SET_ITEM_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::VirtualItemChangeNotify* CreateInstance()
		{
			return ((::Proto::VirtualItemChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::VirtualItemChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VirtualItemChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::VirtualItemChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VirtualItemChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::VirtualItemNegativeCount*>* get_NegativeCountList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::VirtualItemNegativeCount*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_GET_NEGATIVECOUNTLIST_OFFSET))(this);
		}

		::Proto::VirtualItem* get_Item()
		{
			return ((::Proto::VirtualItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_GET_ITEM_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}

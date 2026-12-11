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
namespace Proto { class NewBlueprintToppingItem; }
namespace System { class String; }

#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EFF370)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EFF7D0)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EFF550)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7EFF4C0)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EFF190)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EFE880)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EFF4B0)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EFECF0)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EFF150)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_GET_TOPPINGLIST_OFFSET UNITYSDK_OFFSET(0x7EFF6A0)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EFF840)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EFF020)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EFE810)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EFF320)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EFF710)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EFEC30)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EFECB0)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EFF6E0)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EFF6B0)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EFF380)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EFEF50)
#define PROTO_NEWBLUEPRINTTOPPINGNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7EFEE10)

namespace Proto
{
	inline static constexpr unsigned int NewBlueprintToppingNotify_TypeDefinitionIndex = 39688;

	class NewBlueprintToppingNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewBlueprintToppingNotify_TypeDefinitionIndex)->GetStaticField(0x1DA28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NewBlueprintToppingItem*>** StaticGet__repeated_toppingList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NewBlueprintToppingItem*>**)Il2CppClass::FromTypeDefinitionIndex(NewBlueprintToppingNotify_TypeDefinitionIndex)->GetStaticField(0x1DA30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintToppingItem*>* toppingList_; // 0x20

		::System::Void _ctor(::Proto::NewBlueprintToppingNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintToppingNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NewBlueprintToppingNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintToppingNotify*&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::NewBlueprintToppingNotify* CreateInstance()
		{
			return ((::Proto::NewBlueprintToppingNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NewBlueprintToppingNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewBlueprintToppingNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NewBlueprintToppingNotify* Clone()
		{
			return ((::Proto::NewBlueprintToppingNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintToppingItem*>* get_ToppingList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintToppingItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_GET_TOPPINGLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NewBlueprintToppingNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewBlueprintToppingNotify*&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NewBlueprintToppingNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintToppingNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::NewBlueprintToppingNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintToppingNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}

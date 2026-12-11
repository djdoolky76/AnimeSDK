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
namespace Proto { class ItemOwnedState; }
namespace System { class String; }

#define PROTO_ITEMOWNEDSTATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D567C0)
#define PROTO_ITEMOWNEDSTATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D56CE0)
#define PROTO_ITEMOWNEDSTATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D56480)
#define PROTO_ITEMOWNEDSTATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D568B0)
#define PROTO_ITEMOWNEDSTATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D561C0)
#define PROTO_ITEMOWNEDSTATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D565E0)
#define PROTO_ITEMOWNEDSTATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D56D60)
#define PROTO_ITEMOWNEDSTATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D56EA0)
#define PROTO_ITEMOWNEDSTATENOTIFY_GET_ISFULLSYNC_OFFSET UNITYSDK_OFFSET(0x7D56470)
#define PROTO_ITEMOWNEDSTATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D567D0)
#define PROTO_ITEMOWNEDSTATENOTIFY_GET_STATELIST_OFFSET UNITYSDK_OFFSET(0x7D56CA0)
#define PROTO_ITEMOWNEDSTATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D56D70)
#define PROTO_ITEMOWNEDSTATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D56140)
#define PROTO_ITEMOWNEDSTATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D56810)
#define PROTO_ITEMOWNEDSTATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D56350)
#define PROTO_ITEMOWNEDSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D56A80)
#define PROTO_ITEMOWNEDSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D57000)
#define PROTO_ITEMOWNEDSTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D56FC0)
#define PROTO_ITEMOWNEDSTATENOTIFY_SET_ISFULLSYNC_OFFSET UNITYSDK_OFFSET(0x7D56C90)
#define PROTO_ITEMOWNEDSTATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D56CB0)
#define PROTO_ITEMOWNEDSTATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D56880)
#define PROTO_ITEMOWNEDSTATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D56B60)
#define PROTO_ITEMOWNEDSTATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D56940)
#define PROTO_ITEMOWNEDSTATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D563A0)

namespace Proto
{
	inline static constexpr unsigned int ItemOwnedStateNotify_TypeDefinitionIndex = 38996;

	class ItemOwnedStateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemOwnedStateNotify_TypeDefinitionIndex)->GetStaticField(0x1E670, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemOwnedState*>** StaticGet__repeated_stateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemOwnedState*>**)Il2CppClass::FromTypeDefinitionIndex(ItemOwnedStateNotify_TypeDefinitionIndex)->GetStaticField(0x1E678, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOwnedState*>* stateList_; // 0x20
		::System::Boolean isFullSync_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ItemOwnedStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemOwnedStateNotify*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ItemOwnedStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemOwnedStateNotify*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ItemOwnedStateNotify* CreateInstance()
		{
			return ((::Proto::ItemOwnedStateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_IsFullSync()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_GET_ISFULLSYNC_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::ItemOwnedStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemOwnedStateNotify*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemOwnedStateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemOwnedStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::ItemOwnedStateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemOwnedStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ItemOwnedStateNotify* Clone()
		{
			return ((::Proto::ItemOwnedStateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsFullSync(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_SET_ISFULLSYNC_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOwnedState*>* get_StateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOwnedState*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_GET_STATELIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ItemOwnedStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemOwnedStateNotify*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

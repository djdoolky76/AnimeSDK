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

#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A75D70)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A763E0)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A75C80)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A75940)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A75F10)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A75B90)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A76450)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A76100)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A763A0)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_GET_REQUESTINGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6A76220)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A76230)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A75D40)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A759B0)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A76010)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A75880)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A75E90)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A76360)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A760D0)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A75D80)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A75DB0)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A76060)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A75B00)

namespace Proto
{
	inline static constexpr unsigned int FriendRequestingUidsNotify_TypeDefinitionIndex = 33095;

	class FriendRequestingUidsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_requestingUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FriendRequestingUidsNotify_TypeDefinitionIndex)->GetStaticField(0x18C80, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendRequestingUidsNotify_TypeDefinitionIndex)->GetStaticField(0x18C88, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* requestingUidList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FriendRequestingUidsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestingUidsNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::FriendRequestingUidsNotify* Clone()
		{
			return ((::Proto::FriendRequestingUidsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendRequestingUidsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestingUidsNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::FriendRequestingUidsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestingUidsNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::FriendRequestingUidsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestingUidsNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::FriendRequestingUidsNotify* CreateInstance()
		{
			return ((::Proto::FriendRequestingUidsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RequestingUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_GET_REQUESTINGUIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendRequestingUidsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendRequestingUidsNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::FriendRequestingUidsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendRequestingUidsNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

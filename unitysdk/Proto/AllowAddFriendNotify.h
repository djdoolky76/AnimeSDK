#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ALLOWADDFRIENDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE8FC0)
#define PROTO_ALLOWADDFRIENDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DE9690)
#define PROTO_ALLOWADDFRIENDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DE8DD0)
#define PROTO_ALLOWADDFRIENDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6DE9380)
#define PROTO_ALLOWADDFRIENDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE91F0)
#define PROTO_ALLOWADDFRIENDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DE8D20)
#define PROTO_ALLOWADDFRIENDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DE95B0)
#define PROTO_ALLOWADDFRIENDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE8BB0)
#define PROTO_ALLOWADDFRIENDNOTIFY_GET_EFFECTIVEALLOWADDFRIEND_OFFSET UNITYSDK_OFFSET(0x6DE96C0)
#define PROTO_ALLOWADDFRIENDNOTIFY_GET_HASSELECTEDALLOWADDFRIEND_OFFSET UNITYSDK_OFFSET(0x6DE8F80)
#define PROTO_ALLOWADDFRIENDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DE9410)
#define PROTO_ALLOWADDFRIENDNOTIFY_GET_SELECTEDALLOWADDFRIEND_OFFSET UNITYSDK_OFFSET(0x6DE96D0)
#define PROTO_ALLOWADDFRIENDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DE9480)
#define PROTO_ALLOWADDFRIENDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE9450)
#define PROTO_ALLOWADDFRIENDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DE8E60)
#define PROTO_ALLOWADDFRIENDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE8CD0)
#define PROTO_ALLOWADDFRIENDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE92B0)
#define PROTO_ALLOWADDFRIENDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE9040)
#define PROTO_ALLOWADDFRIENDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE8B70)
#define PROTO_ALLOWADDFRIENDNOTIFY_SET_EFFECTIVEALLOWADDFRIEND_OFFSET UNITYSDK_OFFSET(0x6DE96B0)
#define PROTO_ALLOWADDFRIENDNOTIFY_SET_HASSELECTEDALLOWADDFRIEND_OFFSET UNITYSDK_OFFSET(0x6DE8F70)
#define PROTO_ALLOWADDFRIENDNOTIFY_SET_SELECTEDALLOWADDFRIEND_OFFSET UNITYSDK_OFFSET(0x6DE92A0)
#define PROTO_ALLOWADDFRIENDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DE9350)
#define PROTO_ALLOWADDFRIENDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DE8F90)
#define PROTO_ALLOWADDFRIENDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DE95C0)
#define PROTO_ALLOWADDFRIENDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DE9020)
#define PROTO_ALLOWADDFRIENDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6DE8FD0)

namespace Proto
{
	inline static constexpr unsigned int AllowAddFriendNotify_TypeDefinitionIndex = 34584;

	class AllowAddFriendNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllowAddFriendNotify_TypeDefinitionIndex)->GetStaticField(0x1B128, 2);
		}
		::System::Boolean effectiveAllowAddFriend_; // 0x20
		::System::Boolean hasSelectedAllowAddFriend_; // 0x21
		::System::Boolean selectedAllowAddFriend_; // 0x22

		::System::Void _ctor(::Proto::AllowAddFriendNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllowAddFriendNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AllowAddFriendNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllowAddFriendNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::AllowAddFriendNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllowAddFriendNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AllowAddFriendNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllowAddFriendNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_HasSelectedAllowAddFriend(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_SET_HASSELECTEDALLOWADDFRIEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_HasSelectedAllowAddFriend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_GET_HASSELECTEDALLOWADDFRIEND_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::AllowAddFriendNotify* CreateInstance()
		{
			return ((::Proto::AllowAddFriendNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SelectedAllowAddFriend(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_SET_SELECTEDALLOWADDFRIEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::AllowAddFriendNotify* Clone()
		{
			return ((::Proto::AllowAddFriendNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::AllowAddFriendNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllowAddFriendNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::AllowAddFriendNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllowAddFriendNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_EffectiveAllowAddFriend(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_SET_EFFECTIVEALLOWADDFRIEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_EffectiveAllowAddFriend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_GET_EFFECTIVEALLOWADDFRIEND_OFFSET))(this);
		}

		::System::Boolean get_SelectedAllowAddFriend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOWADDFRIENDNOTIFY_GET_SELECTEDALLOWADDFRIEND_OFFSET))(this);
		}
	};
}

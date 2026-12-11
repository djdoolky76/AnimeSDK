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

#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E3E950)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E3E7B0)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E3EDA0)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E3EE40)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E3E470)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E3EAE0)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E3EBA0)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E3E640)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7E3EBB0)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7E3E630)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E3ECF0)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7E3E940)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E3EBC0)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E3E960)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E3E9C0)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E3E520)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E3E590)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E3E200)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E3ED40)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7E3ED90)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7E3ED30)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7E3ED80)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E3EFA0)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E3E990)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E3EED0)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E3E570)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E3E760)

namespace Proto
{
	inline static constexpr unsigned int PlayerPerceivedVisitorResourceNotify_TypeDefinitionIndex = 39524;

	class PlayerPerceivedVisitorResourceNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerPerceivedVisitorResourceNotify_TypeDefinitionIndex)->GetStaticField(0x1F9F0, 2);
		}
		::System::UInt32 itemId_; // 0x20
		::System::UInt32 playerUid_; // 0x24
		::System::UInt32 itemCount_; // 0x28

		::System::Void _ctor(::Proto::PlayerPerceivedVisitorResourceNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerPerceivedVisitorResourceNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerPerceivedVisitorResourceNotify* CreateInstance()
		{
			return ((::Proto::PlayerPerceivedVisitorResourceNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_GET_ITEMID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerPerceivedVisitorResourceNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerPerceivedVisitorResourceNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlayerPerceivedVisitorResourceNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerPerceivedVisitorResourceNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerPerceivedVisitorResourceNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerPerceivedVisitorResourceNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PlayerPerceivedVisitorResourceNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerPerceivedVisitorResourceNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerPerceivedVisitorResourceNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerPerceivedVisitorResourceNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerPerceivedVisitorResourceNotify* Clone()
		{
			return ((::Proto::PlayerPerceivedVisitorResourceNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}

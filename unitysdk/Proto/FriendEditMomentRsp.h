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

#define PROTO_FRIENDEDITMOMENTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D733A0)
#define PROTO_FRIENDEDITMOMENTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D73DA0)
#define PROTO_FRIENDEDITMOMENTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D738B0)
#define PROTO_FRIENDEDITMOMENTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D735C0)
#define PROTO_FRIENDEDITMOMENTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D73CE0)
#define PROTO_FRIENDEDITMOMENTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D737E0)
#define PROTO_FRIENDEDITMOMENTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D73300)
#define PROTO_FRIENDEDITMOMENTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D73BC0)
#define PROTO_FRIENDEDITMOMENTRSP_GET_MOMENTPHOTOURL_OFFSET UNITYSDK_OFFSET(0x6D73310)
#define PROTO_FRIENDEDITMOMENTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D73520)
#define PROTO_FRIENDEDITMOMENTRSP_GET_PENDINGPHOTOKEY_OFFSET UNITYSDK_OFFSET(0x6D738A0)
#define PROTO_FRIENDEDITMOMENTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D73560)
#define PROTO_FRIENDEDITMOMENTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D73EC0)
#define PROTO_FRIENDEDITMOMENTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D73950)
#define PROTO_FRIENDEDITMOMENTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D73660)
#define PROTO_FRIENDEDITMOMENTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D73570)
#define PROTO_FRIENDEDITMOMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D733B0)
#define PROTO_FRIENDEDITMOMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D73080)
#define PROTO_FRIENDEDITMOMENTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D73B80)
#define PROTO_FRIENDEDITMOMENTRSP_SET_MOMENTPHOTOURL_OFFSET UNITYSDK_OFFSET(0x6D734D0)
#define PROTO_FRIENDEDITMOMENTRSP_SET_PENDINGPHOTOKEY_OFFSET UNITYSDK_OFFSET(0x6D73320)
#define PROTO_FRIENDEDITMOMENTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D73EB0)
#define PROTO_FRIENDEDITMOMENTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D73F10)
#define PROTO_FRIENDEDITMOMENTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D73370)
#define PROTO_FRIENDEDITMOMENTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D73AB0)
#define PROTO_FRIENDEDITMOMENTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D73A80)
#define PROTO_FRIENDEDITMOMENTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D73780)

namespace Proto
{
	inline static constexpr unsigned int FriendEditMomentRsp_TypeDefinitionIndex = 26786;

	class FriendEditMomentRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendEditMomentRsp_TypeDefinitionIndex)->GetStaticField(0x1AD98, 2);
		}
		::System::String* pendingPhotoKey_; // 0x20
		::System::String* momentPhotoUrl_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::FriendEditMomentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendEditMomentRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FriendEditMomentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendEditMomentRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_MomentPhotoUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_GET_MOMENTPHOTOURL_OFFSET))(this);
		}

		::System::Void set_PendingPhotoKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_SET_PENDINGPHOTOKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendEditMomentRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendEditMomentRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::FriendEditMomentRsp* Clone()
		{
			return ((::Proto::FriendEditMomentRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendEditMomentRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendEditMomentRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_PendingPhotoKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_GET_PENDINGPHOTOKEY_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FriendEditMomentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendEditMomentRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_MomentPhotoUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_SET_MOMENTPHOTOURL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::FriendEditMomentRsp* CreateInstance()
		{
			return ((::Proto::FriendEditMomentRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::FriendEditMomentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendEditMomentRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTRSP_TOSTRING_OFFSET))(this);
		}
	};
}

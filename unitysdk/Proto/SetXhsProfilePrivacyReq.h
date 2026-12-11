#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/XhsProfileTabVisibility.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SETXHSPROFILEPRIVACYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7195BB0)
#define PROTO_SETXHSPROFILEPRIVACYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7195970)
#define PROTO_SETXHSPROFILEPRIVACYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7195170)
#define PROTO_SETXHSPROFILEPRIVACYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7195440)
#define PROTO_SETXHSPROFILEPRIVACYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7195670)
#define PROTO_SETXHSPROFILEPRIVACYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71950A0)
#define PROTO_SETXHSPROFILEPRIVACYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7195540)
#define PROTO_SETXHSPROFILEPRIVACYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7195550)
#define PROTO_SETXHSPROFILEPRIVACYREQ_GET_FAVORITETABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x7195160)
#define PROTO_SETXHSPROFILEPRIVACYREQ_GET_FOLLOWERTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x7194F70)
#define PROTO_SETXHSPROFILEPRIVACYREQ_GET_FOLLOWINGTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x7195BC0)
#define PROTO_SETXHSPROFILEPRIVACYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7195C40)
#define PROTO_SETXHSPROFILEPRIVACYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7195210)
#define PROTO_SETXHSPROFILEPRIVACYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7194EF0)
#define PROTO_SETXHSPROFILEPRIVACYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7194F80)
#define PROTO_SETXHSPROFILEPRIVACYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7194F20)
#define PROTO_SETXHSPROFILEPRIVACYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71958D0)
#define PROTO_SETXHSPROFILEPRIVACYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7195720)
#define PROTO_SETXHSPROFILEPRIVACYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7195BD0)
#define PROTO_SETXHSPROFILEPRIVACYREQ_SET_FAVORITETABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x7195B80)
#define PROTO_SETXHSPROFILEPRIVACYREQ_SET_FOLLOWERTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x7195B90)
#define PROTO_SETXHSPROFILEPRIVACYREQ_SET_FOLLOWINGTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x7195BA0)
#define PROTO_SETXHSPROFILEPRIVACYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7195410)
#define PROTO_SETXHSPROFILEPRIVACYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7195C10)
#define PROTO_SETXHSPROFILEPRIVACYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7195340)
#define PROTO_SETXHSPROFILEPRIVACYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7195520)
#define PROTO_SETXHSPROFILEPRIVACYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x71954D0)

namespace Proto
{
	inline static constexpr unsigned int SetXhsProfilePrivacyReq_TypeDefinitionIndex = 36270;

	class SetXhsProfilePrivacyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetXhsProfilePrivacyReq_TypeDefinitionIndex)->GetStaticField(0x1D1A0, 2);
		}
		::Proto::XhsProfileTabVisibility followerTabVisibility_; // 0x20
		::Proto::XhsProfileTabVisibility followingTabVisibility_; // 0x24
		::Proto::XhsProfileTabVisibility favoriteTabVisibility_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SetXhsProfilePrivacyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsProfilePrivacyReq*))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SetXhsProfilePrivacyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsProfilePrivacyReq*))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SetXhsProfilePrivacyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetXhsProfilePrivacyReq*&))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::XhsProfileTabVisibility get_FollowerTabVisibility()
		{
			return ((::Proto::XhsProfileTabVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_GET_FOLLOWERTABVISIBILITY_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetXhsProfilePrivacyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsProfilePrivacyReq*&))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::XhsProfileTabVisibility get_FavoriteTabVisibility()
		{
			return ((::Proto::XhsProfileTabVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_GET_FAVORITETABVISIBILITY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SetXhsProfilePrivacyReq* Clone()
		{
			return ((::Proto::SetXhsProfilePrivacyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SetXhsProfilePrivacyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetXhsProfilePrivacyReq*))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SetXhsProfilePrivacyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsProfilePrivacyReq*))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SetXhsProfilePrivacyReq* CreateInstance()
		{
			return ((::Proto::SetXhsProfilePrivacyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_FavoriteTabVisibility(::Proto::XhsProfileTabVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsProfileTabVisibility))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_SET_FAVORITETABVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FollowerTabVisibility(::Proto::XhsProfileTabVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsProfileTabVisibility))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_SET_FOLLOWERTABVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FollowingTabVisibility(::Proto::XhsProfileTabVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsProfileTabVisibility))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_SET_FOLLOWINGTABVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::XhsProfileTabVisibility get_FollowingTabVisibility()
		{
			return ((::Proto::XhsProfileTabVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_GET_FOLLOWINGTABVISIBILITY_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYREQ_GET_PARSER_OFFSET))();
		}
	};
}

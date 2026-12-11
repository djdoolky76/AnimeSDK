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

#define PROTO_SETXHSPROFILEPRIVACYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x685B480)
#define PROTO_SETXHSPROFILEPRIVACYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x685AEE0)
#define PROTO_SETXHSPROFILEPRIVACYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x685AAC0)
#define PROTO_SETXHSPROFILEPRIVACYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x685A8F0)
#define PROTO_SETXHSPROFILEPRIVACYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x685ABC0)
#define PROTO_SETXHSPROFILEPRIVACYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x685B4D0)
#define PROTO_SETXHSPROFILEPRIVACYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x685ABA0)
#define PROTO_SETXHSPROFILEPRIVACYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x685ACC0)
#define PROTO_SETXHSPROFILEPRIVACYRSP_GET_FAVORITETABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x685A810)
#define PROTO_SETXHSPROFILEPRIVACYRSP_GET_FOLLOWERTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x685AAB0)
#define PROTO_SETXHSPROFILEPRIVACYRSP_GET_FOLLOWINGTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x685AAA0)
#define PROTO_SETXHSPROFILEPRIVACYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x685ADE0)
#define PROTO_SETXHSPROFILEPRIVACYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x685ABB0)
#define PROTO_SETXHSPROFILEPRIVACYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x685B590)
#define PROTO_SETXHSPROFILEPRIVACYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x685B490)
#define PROTO_SETXHSPROFILEPRIVACYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x685A990)
#define PROTO_SETXHSPROFILEPRIVACYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x685AC70)
#define PROTO_SETXHSPROFILEPRIVACYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x685AE30)
#define PROTO_SETXHSPROFILEPRIVACYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x685B180)
#define PROTO_SETXHSPROFILEPRIVACYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x685B410)
#define PROTO_SETXHSPROFILEPRIVACYRSP_SET_FAVORITETABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x685AB80)
#define PROTO_SETXHSPROFILEPRIVACYRSP_SET_FOLLOWERTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x685AB90)
#define PROTO_SETXHSPROFILEPRIVACYRSP_SET_FOLLOWINGTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x685AE20)
#define PROTO_SETXHSPROFILEPRIVACYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x685B4C0)
#define PROTO_SETXHSPROFILEPRIVACYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x685AB50)
#define PROTO_SETXHSPROFILEPRIVACYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x685B450)
#define PROTO_SETXHSPROFILEPRIVACYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x685A820)
#define PROTO_SETXHSPROFILEPRIVACYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x685A7F0)
#define PROTO_SETXHSPROFILEPRIVACYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x685A790)

namespace Proto
{
	inline static constexpr unsigned int SetXhsProfilePrivacyRsp_TypeDefinitionIndex = 31772;

	class SetXhsProfilePrivacyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetXhsProfilePrivacyRsp_TypeDefinitionIndex)->GetStaticField(0x17B40, 2);
		}
		::Proto::XhsProfileTabVisibility followerTabVisibility_; // 0x20
		::Proto::XhsProfileTabVisibility followingTabVisibility_; // 0x24
		::System::Int32 retcode_; // 0x28
		::Proto::XhsProfileTabVisibility favoriteTabVisibility_; // 0x2C

		::System::Void _ctor(::Proto::SetXhsProfilePrivacyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsProfilePrivacyRsp*))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP__CTOR_1_OFFSET))(this);
		}

		::Proto::XhsProfileTabVisibility get_FavoriteTabVisibility()
		{
			return ((::Proto::XhsProfileTabVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_GET_FAVORITETABVISIBILITY_OFFSET))(this);
		}

		::Proto::SetXhsProfilePrivacyRsp* Clone()
		{
			return ((::Proto::SetXhsProfilePrivacyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_CLONE_OFFSET))(this);
		}

		::Proto::XhsProfileTabVisibility get_FollowingTabVisibility()
		{
			return ((::Proto::XhsProfileTabVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_GET_FOLLOWINGTABVISIBILITY_OFFSET))(this);
		}

		::Proto::XhsProfileTabVisibility get_FollowerTabVisibility()
		{
			return ((::Proto::XhsProfileTabVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_GET_FOLLOWERTABVISIBILITY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_FavoriteTabVisibility(::Proto::XhsProfileTabVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsProfileTabVisibility))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_SET_FAVORITETABVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FollowerTabVisibility(::Proto::XhsProfileTabVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsProfileTabVisibility))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_SET_FOLLOWERTABVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SetXhsProfilePrivacyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetXhsProfilePrivacyRsp*))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::SetXhsProfilePrivacyRsp* CreateInstance()
		{
			return ((::Proto::SetXhsProfilePrivacyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_FollowingTabVisibility(::Proto::XhsProfileTabVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsProfileTabVisibility))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_SET_FOLLOWINGTABVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SetXhsProfilePrivacyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetXhsProfilePrivacyRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SetXhsProfilePrivacyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsProfilePrivacyRsp*))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SetXhsProfilePrivacyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsProfilePrivacyRsp*))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SetXhsProfilePrivacyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsProfilePrivacyRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

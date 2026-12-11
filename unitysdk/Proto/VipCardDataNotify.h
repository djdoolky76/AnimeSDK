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

#define PROTO_VIPCARDDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA8360)
#define PROTO_VIPCARDDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BA8270)
#define PROTO_VIPCARDDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BA7FE0)
#define PROTO_VIPCARDDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6BA8610)
#define PROTO_VIPCARDDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA89D0)
#define PROTO_VIPCARDDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BA8080)
#define PROTO_VIPCARDDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BA8070)
#define PROTO_VIPCARDDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA8440)
#define PROTO_VIPCARDDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BA8230)
#define PROTO_VIPCARDDATANOTIFY_GET_VALIDUNTIL_OFFSET UNITYSDK_OFFSET(0x6BA8830)
#define PROTO_VIPCARDDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BA89C0)
#define PROTO_VIPCARDDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA8840)
#define PROTO_VIPCARDDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BA8730)
#define PROTO_VIPCARDDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA8970)
#define PROTO_VIPCARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA8300)
#define PROTO_VIPCARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA8120)
#define PROTO_VIPCARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA85A0)
#define PROTO_VIPCARDDATANOTIFY_SET_VALIDUNTIL_OFFSET UNITYSDK_OFFSET(0x6BA82F0)
#define PROTO_VIPCARDDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BA7F90)
#define PROTO_VIPCARDDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BA85E0)
#define PROTO_VIPCARDDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BA8370)
#define PROTO_VIPCARDDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BA8560)
#define PROTO_VIPCARDDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6BA7FC0)

namespace Proto
{
	inline static constexpr unsigned int VipCardDataNotify_TypeDefinitionIndex = 33506;

	class VipCardDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VipCardDataNotify_TypeDefinitionIndex)->GetStaticField(0x19AC0, 2);
		}
		::System::UInt32 validUntil_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::VipCardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VipCardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::VipCardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VipCardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::VipCardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VipCardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ValidUntil(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_SET_VALIDUNTIL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::VipCardDataNotify* Clone()
		{
			return ((::Proto::VipCardDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ValidUntil()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_GET_VALIDUNTIL_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::VipCardDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VipCardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::VipCardDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VipCardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::VipCardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VipCardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::VipCardDataNotify* CreateInstance()
		{
			return ((::Proto::VipCardDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_VIPCARDDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}

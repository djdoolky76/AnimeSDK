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

#define PROTO_TRYPLACEMITAIORDERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x622A810)
#define PROTO_TRYPLACEMITAIORDERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x622A820)
#define PROTO_TRYPLACEMITAIORDERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x622A6E0)
#define PROTO_TRYPLACEMITAIORDERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x622B210)
#define PROTO_TRYPLACEMITAIORDERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x622B110)
#define PROTO_TRYPLACEMITAIORDERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x622A630)
#define PROTO_TRYPLACEMITAIORDERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x622A600)
#define PROTO_TRYPLACEMITAIORDERREQ_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x622AD70)
#define PROTO_TRYPLACEMITAIORDERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x622AFB0)
#define PROTO_TRYPLACEMITAIORDERREQ_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x622B100)
#define PROTO_TRYPLACEMITAIORDERREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x622A7D0)
#define PROTO_TRYPLACEMITAIORDERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x622AD80)
#define PROTO_TRYPLACEMITAIORDERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x622B2B0)
#define PROTO_TRYPLACEMITAIORDERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x622A9F0)
#define PROTO_TRYPLACEMITAIORDERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x622AE60)
#define PROTO_TRYPLACEMITAIORDERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x622A770)
#define PROTO_TRYPLACEMITAIORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x622ADC0)
#define PROTO_TRYPLACEMITAIORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x622AA20)
#define PROTO_TRYPLACEMITAIORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x622AF70)
#define PROTO_TRYPLACEMITAIORDERREQ_SET_COLORID_OFFSET UNITYSDK_OFFSET(0x622A5F0)
#define PROTO_TRYPLACEMITAIORDERREQ_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x622A7C0)
#define PROTO_TRYPLACEMITAIORDERREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x622B2A0)
#define PROTO_TRYPLACEMITAIORDERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x622B0D0)
#define PROTO_TRYPLACEMITAIORDERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x622A7E0)
#define PROTO_TRYPLACEMITAIORDERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x622ACA0)
#define PROTO_TRYPLACEMITAIORDERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x622B1C0)
#define PROTO_TRYPLACEMITAIORDERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x622A610)

namespace Proto
{
	inline static constexpr unsigned int TryPlaceMiTaiOrderReq_TypeDefinitionIndex = 26098;

	class TryPlaceMiTaiOrderReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TryPlaceMiTaiOrderReq_TypeDefinitionIndex)->GetStaticField(0x11D80, 2);
		}
		::System::UInt32 groupId_; // 0x20
		::System::UInt32 colorId_; // 0x24
		::System::UInt64 id_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TryPlaceMiTaiOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryPlaceMiTaiOrderReq*))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_SET_COLORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::TryPlaceMiTaiOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TryPlaceMiTaiOrderReq*))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::TryPlaceMiTaiOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryPlaceMiTaiOrderReq*))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TryPlaceMiTaiOrderReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TryPlaceMiTaiOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_Id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_GET_ID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TryPlaceMiTaiOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryPlaceMiTaiOrderReq*))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_GET_COLORID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::TryPlaceMiTaiOrderReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryPlaceMiTaiOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_GET_GROUPID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::TryPlaceMiTaiOrderReq* CreateInstance()
		{
			return ((::Proto::TryPlaceMiTaiOrderReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TryPlaceMiTaiOrderReq* Clone()
		{
			return ((::Proto::TryPlaceMiTaiOrderReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYPLACEMITAIORDERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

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

#define PROTO_PLATFORMLINKDISPLAY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E14160)
#define PROTO_PLATFORMLINKDISPLAY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E14C20)
#define PROTO_PLATFORMLINKDISPLAY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E13F50)
#define PROTO_PLATFORMLINKDISPLAY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E13A90)
#define PROTO_PLATFORMLINKDISPLAY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E14940)
#define PROTO_PLATFORMLINKDISPLAY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E13E60)
#define PROTO_PLATFORMLINKDISPLAY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E14A10)
#define PROTO_PLATFORMLINKDISPLAY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E13D30)
#define PROTO_PLATFORMLINKDISPLAY_GET_DISPLAYORDER_OFFSET UNITYSDK_OFFSET(0x7E14930)
#define PROTO_PLATFORMLINKDISPLAY_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x7E14A20)
#define PROTO_PLATFORMLINKDISPLAY_GET_ID_OFFSET UNITYSDK_OFFSET(0x7E14000)
#define PROTO_PLATFORMLINKDISPLAY_GET_JUMPTYPE_OFFSET UNITYSDK_OFFSET(0x7E13E50)
#define PROTO_PLATFORMLINKDISPLAY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7E14300)
#define PROTO_PLATFORMLINKDISPLAY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E13A50)
#define PROTO_PLATFORMLINKDISPLAY_GET_URL_OFFSET UNITYSDK_OFFSET(0x7E14010)
#define PROTO_PLATFORMLINKDISPLAY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E14390)
#define PROTO_PLATFORMLINKDISPLAY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E141C0)
#define PROTO_PLATFORMLINKDISPLAY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E13B60)
#define PROTO_PLATFORMLINKDISPLAY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E14170)
#define PROTO_PLATFORMLINKDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E14A60)
#define PROTO_PLATFORMLINKDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E14460)
#define PROTO_PLATFORMLINKDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E14050)
#define PROTO_PLATFORMLINKDISPLAY_SET_DISPLAYORDER_OFFSET UNITYSDK_OFFSET(0x7E14920)
#define PROTO_PLATFORMLINKDISPLAY_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x7E14340)
#define PROTO_PLATFORMLINKDISPLAY_SET_ID_OFFSET UNITYSDK_OFFSET(0x7E142F0)
#define PROTO_PLATFORMLINKDISPLAY_SET_JUMPTYPE_OFFSET UNITYSDK_OFFSET(0x7E14910)
#define PROTO_PLATFORMLINKDISPLAY_SET_NAME_OFFSET UNITYSDK_OFFSET(0x7E14410)
#define PROTO_PLATFORMLINKDISPLAY_SET_URL_OFFSET UNITYSDK_OFFSET(0x7E13A00)
#define PROTO_PLATFORMLINKDISPLAY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E14310)
#define PROTO_PLATFORMLINKDISPLAY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E14A30)
#define PROTO_PLATFORMLINKDISPLAY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E14090)
#define PROTO_PLATFORMLINKDISPLAY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E14020)
#define PROTO_PLATFORMLINKDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E13CB0)

namespace Proto
{
	inline static constexpr unsigned int PlatformLinkDisplay_TypeDefinitionIndex = 39410;

	class PlatformLinkDisplay : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlatformLinkDisplay_TypeDefinitionIndex)->GetStaticField(0x161C0, 2);
		}
		::System::String* name_; // 0x20
		::System::String* url_; // 0x28
		::System::String* iconPath_; // 0x30
		::System::UInt32 displayOrder_; // 0x38
		::System::UInt32 id_; // 0x3C
		::System::UInt32 jumpType_; // 0x40

		::System::Void _ctor(::Proto::PlatformLinkDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformLinkDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Url(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_SET_URL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_GET_PARSER_OFFSET))();
		}

		::Proto::PlatformLinkDisplay* Clone()
		{
			return ((::Proto::PlatformLinkDisplay*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_JumpType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_GET_JUMPTYPE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlatformLinkDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformLinkDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_GET_ID_OFFSET))(this);
		}

		::System::String* get_Url()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_GET_URL_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlatformLinkDisplay*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlatformLinkDisplay*&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_GET_NAME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IconPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_SET_ICONPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::PlatformLinkDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformLinkDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_JumpType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_SET_JUMPTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DisplayOrder(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_SET_DISPLAYORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DisplayOrder()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_GET_DISPLAYORDER_OFFSET))(this);
		}

		static ::Proto::PlatformLinkDisplay* CreateInstance()
		{
			return ((::Proto::PlatformLinkDisplay*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlatformLinkDisplay*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformLinkDisplay*&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PlatformLinkDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlatformLinkDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_IconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY_CALCULATESIZE_OFFSET))(this);
		}
	};
}

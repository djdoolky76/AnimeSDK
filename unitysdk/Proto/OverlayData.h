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

#define PROTO_OVERLAYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EFADC0)
#define PROTO_OVERLAYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EFB270)
#define PROTO_OVERLAYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EFB580)
#define PROTO_OVERLAYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7EFB610)
#define PROTO_OVERLAYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EFB190)
#define PROTO_OVERLAYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EFB4D0)
#define PROTO_OVERLAYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EFB3B0)
#define PROTO_OVERLAYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EFAE30)
#define PROTO_OVERLAYDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x7EFAE20)
#define PROTO_OVERLAYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EFADD0)
#define PROTO_OVERLAYDATA_GET_VARIATIONINDEX_OFFSET UNITYSDK_OFFSET(0x7EFB8E0)
#define PROTO_OVERLAYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EFAFF0)
#define PROTO_OVERLAYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EFAE00)
#define PROTO_OVERLAYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EFB3C0)
#define PROTO_OVERLAYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EFB220)
#define PROTO_OVERLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EFB830)
#define PROTO_OVERLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EFB680)
#define PROTO_OVERLAYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EFB370)
#define PROTO_OVERLAYDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x7EFB3A0)
#define PROTO_OVERLAYDATA_SET_VARIATIONINDEX_OFFSET UNITYSDK_OFFSET(0x7EFB8F0)
#define PROTO_OVERLAYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EFB8B0)
#define PROTO_OVERLAYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EFAD90)
#define PROTO_OVERLAYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EFAF50)
#define PROTO_OVERLAYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EFB170)
#define PROTO_OVERLAYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7EFB120)

namespace Proto
{
	inline static constexpr unsigned int OverlayData_TypeDefinitionIndex = 39675;

	class OverlayData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OverlayData_TypeDefinitionIndex)->GetStaticField(0x19218, 2);
		}
		::System::UInt32 variationIndex_; // 0x20
		::System::UInt32 id_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::OverlayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OverlayData*))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::OverlayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OverlayData*))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_GET_ID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::OverlayData* CreateInstance()
		{
			return ((::Proto::OverlayData*(*)())((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::OverlayData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OverlayData*))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::OverlayData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OverlayData*&))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::OverlayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OverlayData*))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::OverlayData* Clone()
		{
			return ((::Proto::OverlayData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::OverlayData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OverlayData*&))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_VariationIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_GET_VARIATIONINDEX_OFFSET))(this);
		}

		::System::Void set_VariationIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_SET_VARIATIONINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}

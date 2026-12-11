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

#define PROTO_HABITATSITEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71246F0)
#define PROTO_HABITATSITEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7124BA0)
#define PROTO_HABITATSITEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7124620)
#define PROTO_HABITATSITEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7124340)
#define PROTO_HABITATSITEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7124E60)
#define PROTO_HABITATSITEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7124560)
#define PROTO_HABITATSITEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7124700)
#define PROTO_HABITATSITEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71247E0)
#define PROTO_HABITATSITEDATA_GET_DIR_OFFSET UNITYSDK_OFFSET(0x7124B40)
#define PROTO_HABITATSITEDATA_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x7125470)
#define PROTO_HABITATSITEDATA_GET_LEFTBOTTOMX_OFFSET UNITYSDK_OFFSET(0x7124B50)
#define PROTO_HABITATSITEDATA_GET_LEFTBOTTOMZ_OFFSET UNITYSDK_OFFSET(0x7124B30)
#define PROTO_HABITATSITEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7125480)
#define PROTO_HABITATSITEDATA_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x71254C0)
#define PROTO_HABITATSITEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71253D0)
#define PROTO_HABITATSITEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7124930)
#define PROTO_HABITATSITEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71243E0)
#define PROTO_HABITATSITEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7124F10)
#define PROTO_HABITATSITEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7124A60)
#define PROTO_HABITATSITEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7124F60)
#define PROTO_HABITATSITEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7125430)
#define PROTO_HABITATSITEDATA_SET_DIR_OFFSET UNITYSDK_OFFSET(0x7124920)
#define PROTO_HABITATSITEDATA_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x7124B60)
#define PROTO_HABITATSITEDATA_SET_LEFTBOTTOMX_OFFSET UNITYSDK_OFFSET(0x71246B0)
#define PROTO_HABITATSITEDATA_SET_LEFTBOTTOMZ_OFFSET UNITYSDK_OFFSET(0x7125410)
#define PROTO_HABITATSITEDATA_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x7125420)
#define PROTO_HABITATSITEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7124B70)
#define PROTO_HABITATSITEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x71246C0)
#define PROTO_HABITATSITEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7124710)
#define PROTO_HABITATSITEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7124500)
#define PROTO_HABITATSITEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7124900)

namespace Proto
{
	inline static constexpr unsigned int HabitatSiteData_TypeDefinitionIndex = 35978;

	class HabitatSiteData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HabitatSiteData_TypeDefinitionIndex)->GetStaticField(0x1CD10, 2);
		}
		::System::UInt32 width_; // 0x20
		::System::Int32 dir_; // 0x24
		::System::Int32 leftBottomZ_; // 0x28
		::System::Int32 leftBottomX_; // 0x2C
		::System::UInt32 height_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HabitatSiteData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HabitatSiteData*))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::HabitatSiteData* Clone()
		{
			return ((::Proto::HabitatSiteData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HabitatSiteData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HabitatSiteData*))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LeftBottomX(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_SET_LEFTBOTTOMX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::HabitatSiteData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HabitatSiteData*))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Dir(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_SET_DIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_LeftBottomZ()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_GET_LEFTBOTTOMZ_OFFSET))(this);
		}

		::System::Int32 get_Dir()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_GET_DIR_OFFSET))(this);
		}

		::System::Int32 get_LeftBottomX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_GET_LEFTBOTTOMX_OFFSET))(this);
		}

		::System::Void set_Height(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::HabitatSiteData* CreateInstance()
		{
			return ((::Proto::HabitatSiteData*(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::HabitatSiteData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HabitatSiteData*&))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::HabitatSiteData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HabitatSiteData*&))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::HabitatSiteData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HabitatSiteData*))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LeftBottomZ(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_SET_LEFTBOTTOMZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Width(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Height()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_GET_HEIGHT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_Width()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA_GET_WIDTH_OFFSET))(this);
		}
	};
}

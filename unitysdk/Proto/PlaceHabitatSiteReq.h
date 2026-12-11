#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace System { class String; }

#define PROTO_PLACEHABITATSITEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8118F80)
#define PROTO_PLACEHABITATSITEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8119080)
#define PROTO_PLACEHABITATSITEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8118BD0)
#define PROTO_PLACEHABITATSITEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8119670)
#define PROTO_PLACEHABITATSITEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8118F90)
#define PROTO_PLACEHABITATSITEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81189F0)
#define PROTO_PLACEHABITATSITEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8118430)
#define PROTO_PLACEHABITATSITEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8118E20)
#define PROTO_PLACEHABITATSITEREQ_GET_DIR_OFFSET UNITYSDK_OFFSET(0x81195B0)
#define PROTO_PLACEHABITATSITEREQ_GET_HABITATID_OFFSET UNITYSDK_OFFSET(0x8118CE0)
#define PROTO_PLACEHABITATSITEREQ_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x8118420)
#define PROTO_PLACEHABITATSITEREQ_GET_ORIGINLOC_OFFSET UNITYSDK_OFFSET(0x8119300)
#define PROTO_PLACEHABITATSITEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8119040)
#define PROTO_PLACEHABITATSITEREQ_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x8118440)
#define PROTO_PLACEHABITATSITEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8119310)
#define PROTO_PLACEHABITATSITEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8118CF0)
#define PROTO_PLACEHABITATSITEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8118980)
#define PROTO_PLACEHABITATSITEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8118B80)
#define PROTO_PLACEHABITATSITEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8119420)
#define PROTO_PLACEHABITATSITEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8118480)
#define PROTO_PLACEHABITATSITEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81192B0)
#define PROTO_PLACEHABITATSITEREQ_SET_DIR_OFFSET UNITYSDK_OFFSET(0x81192A0)
#define PROTO_PLACEHABITATSITEREQ_SET_HABITATID_OFFSET UNITYSDK_OFFSET(0x8118880)
#define PROTO_PLACEHABITATSITEREQ_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x81195C0)
#define PROTO_PLACEHABITATSITEREQ_SET_ORIGINLOC_OFFSET UNITYSDK_OFFSET(0x81192F0)
#define PROTO_PLACEHABITATSITEREQ_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x8118F40)
#define PROTO_PLACEHABITATSITEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8118450)
#define PROTO_PLACEHABITATSITEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8118F50)
#define PROTO_PLACEHABITATSITEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x81188B0)
#define PROTO_PLACEHABITATSITEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81195D0)
#define PROTO_PLACEHABITATSITEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8118890)

namespace Proto
{
	inline static constexpr unsigned int PlaceHabitatSiteReq_TypeDefinitionIndex = 27715;

	class PlaceHabitatSiteReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlaceHabitatSiteReq_TypeDefinitionIndex)->GetStaticField(0x1F2D0, 2);
		}
		::Proto::LocationData* originLoc_; // 0x20
		::System::UInt32 width_; // 0x28
		::System::Int32 dir_; // 0x2C
		::System::UInt32 habitatId_; // 0x30
		::System::UInt32 height_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlaceHabitatSiteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceHabitatSiteReq*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Height()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_GET_HEIGHT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlaceHabitatSiteReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlaceHabitatSiteReq*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Width()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_GET_WIDTH_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_HabitatId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_SET_HABITATID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PlaceHabitatSiteReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceHabitatSiteReq*&))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::PlaceHabitatSiteReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlaceHabitatSiteReq*&))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::PlaceHabitatSiteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceHabitatSiteReq*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_HabitatId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_GET_HABITATID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Width(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlaceHabitatSiteReq* CreateInstance()
		{
			return ((::Proto::PlaceHabitatSiteReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Dir(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_SET_DIR_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_OriginLoc(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_SET_ORIGINLOC_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LocationData* get_OriginLoc()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_GET_ORIGINLOC_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlaceHabitatSiteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceHabitatSiteReq*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Dir()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_GET_DIR_OFFSET))(this);
		}

		::System::Void set_Height(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlaceHabitatSiteReq* Clone()
		{
			return ((::Proto::PlaceHabitatSiteReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITEREQ_CLONE_OFFSET))(this);
		}
	};
}

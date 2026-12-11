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

#define PROTO_PLACEHABITATSITERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61F14B0)
#define PROTO_PLACEHABITATSITERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61F1950)
#define PROTO_PLACEHABITATSITERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x61F13A0)
#define PROTO_PLACEHABITATSITERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x61F1600)
#define PROTO_PLACEHABITATSITERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61F1E50)
#define PROTO_PLACEHABITATSITERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61F12F0)
#define PROTO_PLACEHABITATSITERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x61F1E00)
#define PROTO_PLACEHABITATSITERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61F1830)
#define PROTO_PLACEHABITATSITERSP_GET_HABITATID_OFFSET UNITYSDK_OFFSET(0x61F1460)
#define PROTO_PLACEHABITATSITERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61F17F0)
#define PROTO_PLACEHABITATSITERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x61F12E0)
#define PROTO_PLACEHABITATSITERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61F1C10)
#define PROTO_PLACEHABITATSITERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61F1A60)
#define PROTO_PLACEHABITATSITERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61F1690)
#define PROTO_PLACEHABITATSITERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61F17A0)
#define PROTO_PLACEHABITATSITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61F1B90)
#define PROTO_PLACEHABITATSITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61F1C30)
#define PROTO_PLACEHABITATSITERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61F1E10)
#define PROTO_PLACEHABITATSITERSP_SET_HABITATID_OFFSET UNITYSDK_OFFSET(0x61F1470)
#define PROTO_PLACEHABITATSITERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x61F1DF0)
#define PROTO_PLACEHABITATSITERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61F1430)
#define PROTO_PLACEHABITATSITERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x61F1480)
#define PROTO_PLACEHABITATSITERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x61F1530)
#define PROTO_PLACEHABITATSITERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61F1510)
#define PROTO_PLACEHABITATSITERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x61F14C0)

namespace Proto
{
	inline static constexpr unsigned int PlaceHabitatSiteRsp_TypeDefinitionIndex = 26011;

	class PlaceHabitatSiteRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlaceHabitatSiteRsp_TypeDefinitionIndex)->GetStaticField(0x11D40, 2);
		}
		::System::UInt32 habitatId_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor(::Proto::PlaceHabitatSiteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceHabitatSiteRsp*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP__CCTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlaceHabitatSiteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceHabitatSiteRsp*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_HabitatId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_GET_HABITATID_OFFSET))(this);
		}

		::System::Void set_HabitatId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_SET_HABITATID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlaceHabitatSiteRsp* Clone()
		{
			return ((::Proto::PlaceHabitatSiteRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::PlaceHabitatSiteRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlaceHabitatSiteRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlaceHabitatSiteRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceHabitatSiteRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PlaceHabitatSiteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceHabitatSiteRsp*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PlaceHabitatSiteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlaceHabitatSiteRsp*))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::PlaceHabitatSiteRsp* CreateInstance()
		{
			return ((::Proto::PlaceHabitatSiteRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEHABITATSITERSP_CREATEINSTANCE_OFFSET))();
		}
	};
}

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

#define PROTO_MUSEUMDONATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6312280)
#define PROTO_MUSEUMDONATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6312620)
#define PROTO_MUSEUMDONATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x63129E0)
#define PROTO_MUSEUMDONATE_CLONE_OFFSET UNITYSDK_OFFSET(0x63120E0)
#define PROTO_MUSEUMDONATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6312970)
#define PROTO_MUSEUMDONATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6312010)
#define PROTO_MUSEUMDONATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6312270)
#define PROTO_MUSEUMDONATE_GET_COLORVARIANTID_OFFSET UNITYSDK_OFFSET(0x63123B0)
#define PROTO_MUSEUMDONATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6312500)
#define PROTO_MUSEUMDONATE_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6311F00)
#define PROTO_MUSEUMDONATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6312800)
#define PROTO_MUSEUMDONATE_GET_SIZESCALE_OFFSET UNITYSDK_OFFSET(0x6312AF0)
#define PROTO_MUSEUMDONATE_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x63123A0)
#define PROTO_MUSEUMDONATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6312A80)
#define PROTO_MUSEUMDONATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6312840)
#define PROTO_MUSEUMDONATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6311F10)
#define PROTO_MUSEUMDONATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6312360)
#define PROTO_MUSEUMDONATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63123E0)
#define PROTO_MUSEUMDONATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6312B00)
#define PROTO_MUSEUMDONATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6312AC0)
#define PROTO_MUSEUMDONATE_SET_COLORVARIANTID_OFFSET UNITYSDK_OFFSET(0x63120D0)
#define PROTO_MUSEUMDONATE_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6312830)
#define PROTO_MUSEUMDONATE_SET_SIZESCALE_OFFSET UNITYSDK_OFFSET(0x6311EF0)
#define PROTO_MUSEUMDONATE_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x63124C0)
#define PROTO_MUSEUMDONATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6312240)
#define PROTO_MUSEUMDONATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x63124D0)
#define PROTO_MUSEUMDONATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6312290)
#define PROTO_MUSEUMDONATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63121E0)
#define PROTO_MUSEUMDONATE__CTOR_OFFSET UNITYSDK_OFFSET(0x63123C0)

namespace Proto
{
	inline static constexpr unsigned int MuseumDonate_TypeDefinitionIndex = 28945;

	class MuseumDonate : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MuseumDonate_TypeDefinitionIndex)->GetStaticField(0x12B08, 2);
		}
		::System::UInt32 itemId_; // 0x20
		::System::UInt32 colorVariantId_; // 0x24
		::System::Double sizeScale_; // 0x28
		::System::UInt64 timestamp_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MuseumDonate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonate*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SizeScale(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_SET_SIZESCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_GET_ITEMID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MuseumDonate*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonate*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ColorVariantId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_SET_COLORVARIANTID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MuseumDonate* Clone()
		{
			return ((::Proto::MuseumDonate*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MuseumDonate* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MuseumDonate*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::MuseumDonate*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MuseumDonate*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_Timestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_GET_TIMESTAMP_OFFSET))(this);
		}

		::System::UInt32 get_ColorVariantId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_GET_COLORVARIANTID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Timestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_GET_PARSER_OFFSET))();
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::MuseumDonate* CreateInstance()
		{
			return ((::Proto::MuseumDonate*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MuseumDonate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonate*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::MuseumDonate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonate*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Double get_SizeScale()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_GET_SIZESCALE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}

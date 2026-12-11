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

#define PROTO_MUSEUMDONATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67604A0)
#define PROTO_MUSEUMDONATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6760850)
#define PROTO_MUSEUMDONATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x67603E0)
#define PROTO_MUSEUMDONATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6760150)
#define PROTO_MUSEUMDONATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67605C0)
#define PROTO_MUSEUMDONATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67600B0)
#define PROTO_MUSEUMDONATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6760490)
#define PROTO_MUSEUMDONATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x675FE00)
#define PROTO_MUSEUMDONATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6760670)
#define PROTO_MUSEUMDONATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67606B0)
#define PROTO_MUSEUMDONATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67604B0)
#define PROTO_MUSEUMDONATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67602B0)
#define PROTO_MUSEUMDONATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x675FFB0)
#define PROTO_MUSEUMDONATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x675FF20)
#define PROTO_MUSEUMDONATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67608D0)
#define PROTO_MUSEUMDONATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67606C0)
#define PROTO_MUSEUMDONATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x675FF70)
#define PROTO_MUSEUMDONATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6760840)
#define PROTO_MUSEUMDONATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6760810)
#define PROTO_MUSEUMDONATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x67604C0)
#define PROTO_MUSEUMDONATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x67604F0)
#define PROTO_MUSEUMDONATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6760270)
#define PROTO_MUSEUMDONATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6760470)

namespace Proto
{
	inline static constexpr unsigned int MuseumDonateRsp_TypeDefinitionIndex = 31454;

	class MuseumDonateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MuseumDonateRsp_TypeDefinitionIndex)->GetStaticField(0x16E58, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MuseumDonateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonateRsp*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MuseumDonateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MuseumDonateRsp*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MuseumDonateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonateRsp*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::MuseumDonateRsp* Clone()
		{
			return ((::Proto::MuseumDonateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::MuseumDonateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MuseumDonateRsp*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::MuseumDonateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonateRsp*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::MuseumDonateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonateRsp*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::MuseumDonateRsp* CreateInstance()
		{
			return ((::Proto::MuseumDonateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

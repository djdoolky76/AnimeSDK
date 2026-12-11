#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MuseumDonate; }
namespace System { class String; }

#define PROTO_MUSEUMREPLACEDONATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C03110)
#define PROTO_MUSEUMREPLACEDONATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C04110)
#define PROTO_MUSEUMREPLACEDONATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C035A0)
#define PROTO_MUSEUMREPLACEDONATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C036D0)
#define PROTO_MUSEUMREPLACEDONATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C03BC0)
#define PROTO_MUSEUMREPLACEDONATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C03D70)
#define PROTO_MUSEUMREPLACEDONATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C03580)
#define PROTO_MUSEUMREPLACEDONATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C039F0)
#define PROTO_MUSEUMREPLACEDONATERSP_GET_DONATELIST_OFFSET UNITYSDK_OFFSET(0x7C03250)
#define PROTO_MUSEUMREPLACEDONATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C03B50)
#define PROTO_MUSEUMREPLACEDONATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C04080)
#define PROTO_MUSEUMREPLACEDONATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C04090)
#define PROTO_MUSEUMREPLACEDONATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C03120)
#define PROTO_MUSEUMREPLACEDONATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C03760)
#define PROTO_MUSEUMREPLACEDONATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C03D20)
#define PROTO_MUSEUMREPLACEDONATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C03310)
#define PROTO_MUSEUMREPLACEDONATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C033E0)
#define PROTO_MUSEUMREPLACEDONATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C03B10)
#define PROTO_MUSEUMREPLACEDONATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C03590)
#define PROTO_MUSEUMREPLACEDONATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C03550)
#define PROTO_MUSEUMREPLACEDONATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C03B90)
#define PROTO_MUSEUMREPLACEDONATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C038E0)
#define PROTO_MUSEUMREPLACEDONATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C037D0)
#define PROTO_MUSEUMREPLACEDONATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C03260)

namespace Proto
{
	inline static constexpr unsigned int MuseumReplaceDonateRsp_TypeDefinitionIndex = 38233;

	class MuseumReplaceDonateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MuseumReplaceDonateRsp_TypeDefinitionIndex)->GetStaticField(0x1C118, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MuseumDonate*>** StaticGet__repeated_donateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MuseumDonate*>**)Il2CppClass::FromTypeDefinitionIndex(MuseumReplaceDonateRsp_TypeDefinitionIndex)->GetStaticField(0x1C120, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumDonate*>* donateList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::MuseumReplaceDonateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumReplaceDonateRsp*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumDonate*>* get_DonateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumDonate*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_GET_DONATELIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MuseumReplaceDonateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MuseumReplaceDonateRsp*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::MuseumReplaceDonateRsp* Clone()
		{
			return ((::Proto::MuseumReplaceDonateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::MuseumReplaceDonateRsp* CreateInstance()
		{
			return ((::Proto::MuseumReplaceDonateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MuseumReplaceDonateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumReplaceDonateRsp*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MuseumReplaceDonateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MuseumReplaceDonateRsp*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::MuseumReplaceDonateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumReplaceDonateRsp*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MuseumReplaceDonateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumReplaceDonateRsp*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}

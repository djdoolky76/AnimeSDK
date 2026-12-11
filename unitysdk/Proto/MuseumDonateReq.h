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
namespace System { class String; }

#define PROTO_MUSEUMDONATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62A5CA0)
#define PROTO_MUSEUMDONATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62A58F0)
#define PROTO_MUSEUMDONATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62A5A50)
#define PROTO_MUSEUMDONATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62A5CE0)
#define PROTO_MUSEUMDONATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62A6340)
#define PROTO_MUSEUMDONATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62A5960)
#define PROTO_MUSEUMDONATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62A58D0)
#define PROTO_MUSEUMDONATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62A5B50)
#define PROTO_MUSEUMDONATEREQ_GET_ITEMGUIDLIST_OFFSET UNITYSDK_OFFSET(0x62A58E0)
#define PROTO_MUSEUMDONATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62A6440)
#define PROTO_MUSEUMDONATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62A6480)
#define PROTO_MUSEUMDONATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62A6080)
#define PROTO_MUSEUMDONATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62A5D50)
#define PROTO_MUSEUMDONATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62A61B0)
#define PROTO_MUSEUMDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62A6200)
#define PROTO_MUSEUMDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62A62C0)
#define PROTO_MUSEUMDONATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62A5B10)
#define PROTO_MUSEUMDONATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62A5C70)
#define PROTO_MUSEUMDONATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62A5CB0)
#define PROTO_MUSEUMDONATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62A5F30)
#define PROTO_MUSEUMDONATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62A5EA0)
#define PROTO_MUSEUMDONATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62A6010)

namespace Proto
{
	inline static constexpr unsigned int MuseumDonateReq_TypeDefinitionIndex = 26362;

	class MuseumDonateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_itemGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(MuseumDonateReq_TypeDefinitionIndex)->GetStaticField(0x12160, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MuseumDonateReq_TypeDefinitionIndex)->GetStaticField(0x12168, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* itemGuidList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MuseumDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonateReq*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::MuseumDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MuseumDonateReq*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ItemGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_GET_ITEMGUIDLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MuseumDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonateReq*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MuseumDonateReq* Clone()
		{
			return ((::Proto::MuseumDonateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::MuseumDonateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MuseumDonateReq*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::MuseumDonateReq* CreateInstance()
		{
			return ((::Proto::MuseumDonateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::MuseumDonateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonateReq*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::MuseumDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonateReq*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

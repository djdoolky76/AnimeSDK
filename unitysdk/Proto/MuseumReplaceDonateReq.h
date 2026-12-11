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

#define PROTO_MUSEUMREPLACEDONATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81DA800)
#define PROTO_MUSEUMREPLACEDONATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81DA8A0)
#define PROTO_MUSEUMREPLACEDONATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x81DA6E0)
#define PROTO_MUSEUMREPLACEDONATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x81DAEA0)
#define PROTO_MUSEUMREPLACEDONATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81DAF10)
#define PROTO_MUSEUMREPLACEDONATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81DAB20)
#define PROTO_MUSEUMREPLACEDONATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x81DA810)
#define PROTO_MUSEUMREPLACEDONATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81DA5C0)
#define PROTO_MUSEUMREPLACEDONATEREQ_GET_ITEMGUIDLIST_OFFSET UNITYSDK_OFFSET(0x81DAE90)
#define PROTO_MUSEUMREPLACEDONATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81DA540)
#define PROTO_MUSEUMREPLACEDONATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81DB010)
#define PROTO_MUSEUMREPLACEDONATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81DAD60)
#define PROTO_MUSEUMREPLACEDONATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81DA9D0)
#define PROTO_MUSEUMREPLACEDONATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81DAC10)
#define PROTO_MUSEUMREPLACEDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81DA910)
#define PROTO_MUSEUMREPLACEDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81DA820)
#define PROTO_MUSEUMREPLACEDONATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81DA580)
#define PROTO_MUSEUMREPLACEDONATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81DA7A0)
#define PROTO_MUSEUMREPLACEDONATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x81DA7D0)
#define PROTO_MUSEUMREPLACEDONATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x81DB040)
#define PROTO_MUSEUMREPLACEDONATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81DACF0)
#define PROTO_MUSEUMREPLACEDONATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x81DAC60)

namespace Proto
{
	inline static constexpr unsigned int MuseumReplaceDonateReq_TypeDefinitionIndex = 28168;

	class MuseumReplaceDonateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_itemGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(MuseumReplaceDonateReq_TypeDefinitionIndex)->GetStaticField(0x1C108, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MuseumReplaceDonateReq_TypeDefinitionIndex)->GetStaticField(0x1C110, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* itemGuidList_; // 0x20

		::System::Void _ctor(::Proto::MuseumReplaceDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumReplaceDonateReq*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MuseumReplaceDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MuseumReplaceDonateReq*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MuseumReplaceDonateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumReplaceDonateReq*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::MuseumReplaceDonateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MuseumReplaceDonateReq*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::MuseumReplaceDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumReplaceDonateReq*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ItemGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_GET_ITEMGUIDLIST_OFFSET))(this);
		}

		::Proto::MuseumReplaceDonateReq* Clone()
		{
			return ((::Proto::MuseumReplaceDonateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::MuseumReplaceDonateReq* CreateInstance()
		{
			return ((::Proto::MuseumReplaceDonateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::MuseumReplaceDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumReplaceDonateReq*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

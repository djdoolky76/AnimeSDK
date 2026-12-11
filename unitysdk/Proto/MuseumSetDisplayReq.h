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
namespace Proto { class MuseumDisplayOperation; }
namespace System { class String; }

#define PROTO_MUSEUMSETDISPLAYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6855D50)
#define PROTO_MUSEUMSETDISPLAYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6856000)
#define PROTO_MUSEUMSETDISPLAYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x68554E0)
#define PROTO_MUSEUMSETDISPLAYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x68559C0)
#define PROTO_MUSEUMSETDISPLAYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6855B80)
#define PROTO_MUSEUMSETDISPLAYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6855120)
#define PROTO_MUSEUMSETDISPLAYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6855E50)
#define PROTO_MUSEUMSETDISPLAYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6855000)
#define PROTO_MUSEUMSETDISPLAYREQ_GET_OPERATIONLIST_OFFSET UNITYSDK_OFFSET(0x6855D10)
#define PROTO_MUSEUMSETDISPLAYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6855840)
#define PROTO_MUSEUMSETDISPLAYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6855E60)
#define PROTO_MUSEUMSETDISPLAYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6855A50)
#define PROTO_MUSEUMSETDISPLAYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6855900)
#define PROTO_MUSEUMSETDISPLAYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6855970)
#define PROTO_MUSEUMSETDISPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6855D90)
#define PROTO_MUSEUMSETDISPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6855880)
#define PROTO_MUSEUMSETDISPLAYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6854FC0)
#define PROTO_MUSEUMSETDISPLAYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6855D60)
#define PROTO_MUSEUMSETDISPLAYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6855D20)
#define PROTO_MUSEUMSETDISPLAYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6855ED0)
#define PROTO_MUSEUMSETDISPLAYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6855770)
#define PROTO_MUSEUMSETDISPLAYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6855630)

namespace Proto
{
	inline static constexpr unsigned int MuseumSetDisplayReq_TypeDefinitionIndex = 31746;

	class MuseumSetDisplayReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::MuseumDisplayOperation*>** StaticGet__repeated_operationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MuseumDisplayOperation*>**)Il2CppClass::FromTypeDefinitionIndex(MuseumSetDisplayReq_TypeDefinitionIndex)->GetStaticField(0x17698, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MuseumSetDisplayReq_TypeDefinitionIndex)->GetStaticField(0x176A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumDisplayOperation*>* operationList_; // 0x20

		::System::Void _ctor(::Proto::MuseumSetDisplayReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSetDisplayReq*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MuseumSetDisplayReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSetDisplayReq*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::MuseumSetDisplayReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSetDisplayReq*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::MuseumSetDisplayReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MuseumSetDisplayReq*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::MuseumSetDisplayReq* Clone()
		{
			return ((::Proto::MuseumSetDisplayReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::MuseumSetDisplayReq* CreateInstance()
		{
			return ((::Proto::MuseumSetDisplayReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumDisplayOperation*>* get_OperationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumDisplayOperation*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_GET_OPERATIONLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::MuseumSetDisplayReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MuseumSetDisplayReq*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::MuseumSetDisplayReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSetDisplayReq*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

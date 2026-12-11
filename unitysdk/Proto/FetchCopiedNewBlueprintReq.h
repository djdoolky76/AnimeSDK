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

#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E86200)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E86020)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E85910)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6E85C50)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E859D0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E85820)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E861B0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_GET_BPGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6E86300)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E86090)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E85790)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E862D0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E85E10)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E85CC0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E857D0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E86210)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E85B40)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E861C0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E86310)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E86340)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E85F40)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E85AD0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6E85BC0)

namespace Proto
{
	inline static constexpr unsigned int FetchCopiedNewBlueprintReq_TypeDefinitionIndex = 34932;

	class FetchCopiedNewBlueprintReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FetchCopiedNewBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x1B5F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_bpGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(FetchCopiedNewBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x1B600, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* bpGuidList_; // 0x20

		::System::Void _ctor(::Proto::FetchCopiedNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchCopiedNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FetchCopiedNewBlueprintReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FetchCopiedNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::FetchCopiedNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchCopiedNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::FetchCopiedNewBlueprintReq* CreateInstance()
		{
			return ((::Proto::FetchCopiedNewBlueprintReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FetchCopiedNewBlueprintReq* Clone()
		{
			return ((::Proto::FetchCopiedNewBlueprintReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FetchCopiedNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FetchCopiedNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::FetchCopiedNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchCopiedNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_BpGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_GET_BPGUIDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FetchCopiedNewBlueprintReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchCopiedNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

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

#define PROTO_FETCHNEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6901620)
#define PROTO_FETCHNEWBLUEPRINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6901830)
#define PROTO_FETCHNEWBLUEPRINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x69011B0)
#define PROTO_FETCHNEWBLUEPRINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6900E30)
#define PROTO_FETCHNEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69018E0)
#define PROTO_FETCHNEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6901630)
#define PROTO_FETCHNEWBLUEPRINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6901490)
#define PROTO_FETCHNEWBLUEPRINTREQ_GET_BPGUIDLIST_OFFSET UNITYSDK_OFFSET(0x69012C0)
#define PROTO_FETCHNEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6901340)
#define PROTO_FETCHNEWBLUEPRINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69014A0)
#define PROTO_FETCHNEWBLUEPRINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69019E0)
#define PROTO_FETCHNEWBLUEPRINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6901080)
#define PROTO_FETCHNEWBLUEPRINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6900EA0)
#define PROTO_FETCHNEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6901270)
#define PROTO_FETCHNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6901560)
#define PROTO_FETCHNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69014E0)
#define PROTO_FETCHNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69018A0)
#define PROTO_FETCHNEWBLUEPRINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6901460)
#define PROTO_FETCHNEWBLUEPRINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6901800)
#define PROTO_FETCHNEWBLUEPRINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6901720)
#define PROTO_FETCHNEWBLUEPRINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69012D0)
#define PROTO_FETCHNEWBLUEPRINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6900FF0)

namespace Proto
{
	inline static constexpr unsigned int FetchNewBlueprintReq_TypeDefinitionIndex = 32110;

	class FetchNewBlueprintReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FetchNewBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x17DC0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_bpGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(FetchNewBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x17DC8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* bpGuidList_; // 0x20

		::System::Void _ctor(::Proto::FetchNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ__CCTOR_OFFSET))();
		}

		::Proto::FetchNewBlueprintReq* Clone()
		{
			return ((::Proto::FetchNewBlueprintReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::FetchNewBlueprintReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FetchNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_BpGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_GET_BPGUIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FetchNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FetchNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FetchNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FetchNewBlueprintReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::FetchNewBlueprintReq* CreateInstance()
		{
			return ((::Proto::FetchNewBlueprintReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::FetchNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

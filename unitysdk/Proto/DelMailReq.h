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

#define PROTO_DELMAILREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C43AB0)
#define PROTO_DELMAILREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C44310)
#define PROTO_DELMAILREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C43850)
#define PROTO_DELMAILREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7C44260)
#define PROTO_DELMAILREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C43EB0)
#define PROTO_DELMAILREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C43740)
#define PROTO_DELMAILREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C440F0)
#define PROTO_DELMAILREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C43CA0)
#define PROTO_DELMAILREQ_GET_IDLIST_OFFSET UNITYSDK_OFFSET(0x7C43730)
#define PROTO_DELMAILREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C442D0)
#define PROTO_DELMAILREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C44100)
#define PROTO_DELMAILREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C43C30)
#define PROTO_DELMAILREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C43AC0)
#define PROTO_DELMAILREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C436E0)
#define PROTO_DELMAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C43DF0)
#define PROTO_DELMAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C44380)
#define PROTO_DELMAILREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C43C60)
#define PROTO_DELMAILREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C43DC0)
#define PROTO_DELMAILREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C44230)
#define PROTO_DELMAILREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C44010)
#define PROTO_DELMAILREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C43A00)
#define PROTO_DELMAILREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7C43930)

namespace Proto
{
	inline static constexpr unsigned int DelMailReq_TypeDefinitionIndex = 38374;

	class DelMailReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DelMailReq_TypeDefinitionIndex)->GetStaticField(0x1BB40, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Int64>** StaticGet__repeated_idList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(DelMailReq_TypeDefinitionIndex)->GetStaticField(0x1BB48, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Int64>* idList_; // 0x20

		::System::Void _ctor(::Proto::DelMailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMailReq*))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DelMailReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DelMailReq*&))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Int64>* get_IdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Int64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_GET_IDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::DelMailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMailReq*))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::DelMailReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMailReq*&))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::DelMailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMailReq*))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::DelMailReq* CreateInstance()
		{
			return ((::Proto::DelMailReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::DelMailReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DelMailReq*))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::DelMailReq* Clone()
		{
			return ((::Proto::DelMailReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELMAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

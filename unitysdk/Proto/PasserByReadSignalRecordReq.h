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
namespace Proto { class PasserByReadSignalInfo; }
namespace System { class String; }

#define PROTO_PASSERBYREADSIGNALRECORDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D7E410)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D7E810)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D7E1F0)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D7EA80)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D7DDB0)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D7E490)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D7EA40)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D7E0C0)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D7E900)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_GET_READSIGNALINFOLIST_OFFSET UNITYSDK_OFFSET(0x7D7E1E0)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D7EC20)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D7E010)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D7E420)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D7DF10)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D7E320)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D7E880)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D7E080)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D7EA50)
#define PROTO_PASSERBYREADSIGNALRECORDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D7E3E0)
#define PROTO_PASSERBYREADSIGNALRECORDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D7EB10)
#define PROTO_PASSERBYREADSIGNALRECORDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D7E940)
#define PROTO_PASSERBYREADSIGNALRECORDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D7DF60)

namespace Proto
{
	inline static constexpr unsigned int PasserByReadSignalRecordReq_TypeDefinitionIndex = 39076;

	class PasserByReadSignalRecordReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PasserByReadSignalInfo*>** StaticGet__repeated_readSignalInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PasserByReadSignalInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PasserByReadSignalRecordReq_TypeDefinitionIndex)->GetStaticField(0x1F698, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByReadSignalRecordReq_TypeDefinitionIndex)->GetStaticField(0x1F6A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PasserByReadSignalInfo*>* readSignalInfoList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserByReadSignalRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalRecordReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ__CCTOR_OFFSET))();
		}

		static ::Proto::PasserByReadSignalRecordReq* CreateInstance()
		{
			return ((::Proto::PasserByReadSignalRecordReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PasserByReadSignalRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalRecordReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PasserByReadSignalInfo*>* get_ReadSignalInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PasserByReadSignalInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_GET_READSIGNALINFOLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PasserByReadSignalRecordReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalRecordReq*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByReadSignalRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalRecordReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PasserByReadSignalRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByReadSignalRecordReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByReadSignalRecordReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByReadSignalRecordReq*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::PasserByReadSignalRecordReq* Clone()
		{
			return ((::Proto::PasserByReadSignalRecordReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

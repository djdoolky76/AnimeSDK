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
namespace Proto { class CookFinishBatchReq; }
namespace Proto { class CookFinishBatchResult; }
namespace System { class String; }

#define PROTO_COOKFINISHBATCHRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EBD9C0)
#define PROTO_COOKFINISHBATCHRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EBE1B0)
#define PROTO_COOKFINISHBATCHRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EBDFB0)
#define PROTO_COOKFINISHBATCHRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7EBD6E0)
#define PROTO_COOKFINISHBATCHRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EBD080)
#define PROTO_COOKFINISHBATCHRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EBDCD0)
#define PROTO_COOKFINISHBATCHRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EBDCB0)
#define PROTO_COOKFINISHBATCHRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EBDA10)
#define PROTO_COOKFINISHBATCHRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EBD9D0)
#define PROTO_COOKFINISHBATCHRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7EBDCC0)
#define PROTO_COOKFINISHBATCHRSP_GET_RESULTLIST_OFFSET UNITYSDK_OFFSET(0x7EBE310)
#define PROTO_COOKFINISHBATCHRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EBDB30)
#define PROTO_COOKFINISHBATCHRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EBDB50)
#define PROTO_COOKFINISHBATCHRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EBD480)
#define PROTO_COOKFINISHBATCHRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EBD770)
#define PROTO_COOKFINISHBATCHRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EBD210)
#define PROTO_COOKFINISHBATCHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EBD330)
#define PROTO_COOKFINISHBATCHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EBE320)
#define PROTO_COOKFINISHBATCHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EBDF70)
#define PROTO_COOKFINISHBATCHRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7EBDB40)
#define PROTO_COOKFINISHBATCHRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EBD470)
#define PROTO_COOKFINISHBATCHRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EBDF40)
#define PROTO_COOKFINISHBATCHRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EBE2E0)
#define PROTO_COOKFINISHBATCHRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EBD5B0)
#define PROTO_COOKFINISHBATCHRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EBD7E0)
#define PROTO_COOKFINISHBATCHRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7EBD260)

namespace Proto
{
	inline static constexpr unsigned int CookFinishBatchRsp_TypeDefinitionIndex = 39536;

	class CookFinishBatchRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CookFinishBatchResult*>** StaticGet__repeated_resultList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CookFinishBatchResult*>**)Il2CppClass::FromTypeDefinitionIndex(CookFinishBatchRsp_TypeDefinitionIndex)->GetStaticField(0x1FDF0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookFinishBatchRsp_TypeDefinitionIndex)->GetStaticField(0x1FDF8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookFinishBatchResult*>* resultList_; // 0x20
		::Proto::CookFinishBatchReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CookFinishBatchRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishBatchRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CookFinishBatchRsp* CreateInstance()
		{
			return ((::Proto::CookFinishBatchRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CookFinishBatchRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookFinishBatchRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::CookFinishBatchRsp* Clone()
		{
			return ((::Proto::CookFinishBatchRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::CookFinishBatchReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishBatchReq*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CookFinishBatchRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishBatchRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CookFinishBatchRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookFinishBatchRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CookFinishBatchReq* get_Req()
		{
			return ((::Proto::CookFinishBatchReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CookFinishBatchRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishBatchRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::CookFinishBatchRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishBatchRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookFinishBatchResult*>* get_ResultList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookFinishBatchResult*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_GET_RESULTLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

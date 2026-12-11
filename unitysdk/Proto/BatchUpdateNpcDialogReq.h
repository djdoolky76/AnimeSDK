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
namespace Proto { class NpcDialogNodeData; }
namespace System { class String; }

#define PROTO_BATCHUPDATENPCDIALOGREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7189E30)
#define PROTO_BATCHUPDATENPCDIALOGREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x718A0C0)
#define PROTO_BATCHUPDATENPCDIALOGREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x718A730)
#define PROTO_BATCHUPDATENPCDIALOGREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x718AC20)
#define PROTO_BATCHUPDATENPCDIALOGREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x718AA20)
#define PROTO_BATCHUPDATENPCDIALOGREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x718A1A0)
#define PROTO_BATCHUPDATENPCDIALOGREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x718AC00)
#define PROTO_BATCHUPDATENPCDIALOGREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7189D10)
#define PROTO_BATCHUPDATENPCDIALOGREQ_GET_NPCDIALOGNODEDATALIST_OFFSET UNITYSDK_OFFSET(0x718AC10)
#define PROTO_BATCHUPDATENPCDIALOGREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x718A670)
#define PROTO_BATCHUPDATENPCDIALOGREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x718A540)
#define PROTO_BATCHUPDATENPCDIALOGREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7189E40)
#define PROTO_BATCHUPDATENPCDIALOGREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x718A130)
#define PROTO_BATCHUPDATENPCDIALOGREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x718ABB0)
#define PROTO_BATCHUPDATENPCDIALOGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x718ACB0)
#define PROTO_BATCHUPDATENPCDIALOGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x718A6B0)
#define PROTO_BATCHUPDATENPCDIALOGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x718A8B0)
#define PROTO_BATCHUPDATENPCDIALOGREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7189CE0)
#define PROTO_BATCHUPDATENPCDIALOGREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x718A880)
#define PROTO_BATCHUPDATENPCDIALOGREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x718A8F0)
#define PROTO_BATCHUPDATENPCDIALOGREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7189FF0)
#define PROTO_BATCHUPDATENPCDIALOGREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7189EB0)

namespace Proto
{
	inline static constexpr unsigned int BatchUpdateNpcDialogReq_TypeDefinitionIndex = 36241;

	class BatchUpdateNpcDialogReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcDialogNodeData*>** StaticGet__repeated_npcDialogNodeDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcDialogNodeData*>**)Il2CppClass::FromTypeDefinitionIndex(BatchUpdateNpcDialogReq_TypeDefinitionIndex)->GetStaticField(0x132F0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BatchUpdateNpcDialogReq_TypeDefinitionIndex)->GetStaticField(0x132F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDialogNodeData*>* npcDialogNodeDataList_; // 0x20

		::System::Void _ctor(::Proto::BatchUpdateNpcDialogReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateNpcDialogReq*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::BatchUpdateNpcDialogReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateNpcDialogReq*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BatchUpdateNpcDialogReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateNpcDialogReq*&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BatchUpdateNpcDialogReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateNpcDialogReq*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::BatchUpdateNpcDialogReq* CreateInstance()
		{
			return ((::Proto::BatchUpdateNpcDialogReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::BatchUpdateNpcDialogReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BatchUpdateNpcDialogReq*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDialogNodeData*>* get_NpcDialogNodeDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDialogNodeData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_GET_NPCDIALOGNODEDATALIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::BatchUpdateNpcDialogReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BatchUpdateNpcDialogReq*&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::BatchUpdateNpcDialogReq* Clone()
		{
			return ((::Proto::BatchUpdateNpcDialogReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

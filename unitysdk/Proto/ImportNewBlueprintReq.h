#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_IMPORTNEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80F5900)
#define PROTO_IMPORTNEWBLUEPRINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80F6450)
#define PROTO_IMPORTNEWBLUEPRINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x80F60A0)
#define PROTO_IMPORTNEWBLUEPRINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x80F5A40)
#define PROTO_IMPORTNEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80F6260)
#define PROTO_IMPORTNEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80F5EC0)
#define PROTO_IMPORTNEWBLUEPRINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F5A30)
#define PROTO_IMPORTNEWBLUEPRINTREQ_GET_BPSHARECODE_OFFSET UNITYSDK_OFFSET(0x80F6360)
#define PROTO_IMPORTNEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80F5D40)
#define PROTO_IMPORTNEWBLUEPRINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80F5E80)
#define PROTO_IMPORTNEWBLUEPRINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80F6370)
#define PROTO_IMPORTNEWBLUEPRINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80F5F70)
#define PROTO_IMPORTNEWBLUEPRINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80F5B70)
#define PROTO_IMPORTNEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80F59E0)
#define PROTO_IMPORTNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80F63A0)
#define PROTO_IMPORTNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80F6160)
#define PROTO_IMPORTNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80F5D00)
#define PROTO_IMPORTNEWBLUEPRINTREQ_SET_BPSHARECODE_OFFSET UNITYSDK_OFFSET(0x80F6310)
#define PROTO_IMPORTNEWBLUEPRINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80F5CD0)
#define PROTO_IMPORTNEWBLUEPRINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x80F6130)
#define PROTO_IMPORTNEWBLUEPRINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x80F5910)
#define PROTO_IMPORTNEWBLUEPRINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80F5C80)
#define PROTO_IMPORTNEWBLUEPRINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x80F5E60)

namespace Proto
{
	inline static constexpr unsigned int ImportNewBlueprintReq_TypeDefinitionIndex = 40782;

	class ImportNewBlueprintReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ImportNewBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x1D940, 2);
		}
		::System::String* bpShareCode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ImportNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ImportNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ImportNewBlueprintReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ImportNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::ImportNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ImportNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ImportNewBlueprintReq* Clone()
		{
			return ((::Proto::ImportNewBlueprintReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::ImportNewBlueprintReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ImportNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ImportNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ImportNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ImportNewBlueprintReq* CreateInstance()
		{
			return ((::Proto::ImportNewBlueprintReq*(*)())((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_BpShareCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_SET_BPSHARECODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_BpShareCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_GET_BPSHARECODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::ImportNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ImportNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}

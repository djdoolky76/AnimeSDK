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
namespace Proto { class NewBlueprintData; }
namespace System { class String; }

#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71A7930)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71A7AA0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71A75E0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71A6DE0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71A7240)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71A6FB0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71A7230)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_GET_COPIEDBLUEPRINTDATALIST_OFFSET UNITYSDK_OFFSET(0x71A74A0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71A6CC0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71A78F0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71A78E0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71A7970)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71A7420)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71A6E70)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71A73D0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71A6EE0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71A7770)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71A6C80)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71A6A60)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71A7740)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71A7940)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71A74B0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71A6BB0)
#define PROTO_FETCHCOPIEDNEWBLUEPRINTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71A6A70)

namespace Proto
{
	inline static constexpr unsigned int FetchCopiedNewBlueprintRsp_TypeDefinitionIndex = 36318;

	class FetchCopiedNewBlueprintRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FetchCopiedNewBlueprintRsp_TypeDefinitionIndex)->GetStaticField(0x1CEC8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NewBlueprintData*>** StaticGet__repeated_copiedBlueprintDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NewBlueprintData*>**)Il2CppClass::FromTypeDefinitionIndex(FetchCopiedNewBlueprintRsp_TypeDefinitionIndex)->GetStaticField(0x1CED0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintData*>* copiedBlueprintDataList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::FetchCopiedNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchCopiedNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::FetchCopiedNewBlueprintRsp* Clone()
		{
			return ((::Proto::FetchCopiedNewBlueprintRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::FetchCopiedNewBlueprintRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchCopiedNewBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::FetchCopiedNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FetchCopiedNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::FetchCopiedNewBlueprintRsp* CreateInstance()
		{
			return ((::Proto::FetchCopiedNewBlueprintRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::FetchCopiedNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchCopiedNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintData*>* get_CopiedBlueprintDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_GET_COPIEDBLUEPRINTDATALIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::FetchCopiedNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchCopiedNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FetchCopiedNewBlueprintRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FetchCopiedNewBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHCOPIEDNEWBLUEPRINTRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}

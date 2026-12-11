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

#define PROTO_FETCHNEWBLUEPRINTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CDF9E0)
#define PROTO_FETCHNEWBLUEPRINTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CDF5D0)
#define PROTO_FETCHNEWBLUEPRINTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CDF850)
#define PROTO_FETCHNEWBLUEPRINTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7CE0690)
#define PROTO_FETCHNEWBLUEPRINTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CDFA30)
#define PROTO_FETCHNEWBLUEPRINTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CDFFA0)
#define PROTO_FETCHNEWBLUEPRINTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CE0360)
#define PROTO_FETCHNEWBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CDFD20)
#define PROTO_FETCHNEWBLUEPRINTRSP_GET_NEWBLUEPRINTDATALIST_OFFSET UNITYSDK_OFFSET(0x7CE04B0)
#define PROTO_FETCHNEWBLUEPRINTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CDF9F0)
#define PROTO_FETCHNEWBLUEPRINTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CE0350)
#define PROTO_FETCHNEWBLUEPRINTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CE0220)
#define PROTO_FETCHNEWBLUEPRINTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CDFE40)
#define PROTO_FETCHNEWBLUEPRINTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CE04C0)
#define PROTO_FETCHNEWBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CDFBC0)
#define PROTO_FETCHNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CDFED0)
#define PROTO_FETCHNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CDF6E0)
#define PROTO_FETCHNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CDFCE0)
#define PROTO_FETCHNEWBLUEPRINTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CDFEC0)
#define PROTO_FETCHNEWBLUEPRINTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CE0530)
#define PROTO_FETCHNEWBLUEPRINTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CDF9B0)
#define PROTO_FETCHNEWBLUEPRINTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CE0560)
#define PROTO_FETCHNEWBLUEPRINTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CDFC10)
#define PROTO_FETCHNEWBLUEPRINTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7CE0370)

namespace Proto
{
	inline static constexpr unsigned int FetchNewBlueprintRsp_TypeDefinitionIndex = 38712;

	class FetchNewBlueprintRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NewBlueprintData*>** StaticGet__repeated_newBlueprintDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NewBlueprintData*>**)Il2CppClass::FromTypeDefinitionIndex(FetchNewBlueprintRsp_TypeDefinitionIndex)->GetStaticField(0x1D8F8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FetchNewBlueprintRsp_TypeDefinitionIndex)->GetStaticField(0x1D900, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintData*>* newBlueprintDataList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::FetchNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::FetchNewBlueprintRsp* CreateInstance()
		{
			return ((::Proto::FetchNewBlueprintRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FetchNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FetchNewBlueprintRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FetchNewBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::FetchNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FetchNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FetchNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintData*>* get_NewBlueprintDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_GET_NEWBLUEPRINTDATALIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FetchNewBlueprintRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchNewBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::FetchNewBlueprintRsp* Clone()
		{
			return ((::Proto::FetchNewBlueprintRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHNEWBLUEPRINTRSP_CLONE_OFFSET))(this);
		}
	};
}

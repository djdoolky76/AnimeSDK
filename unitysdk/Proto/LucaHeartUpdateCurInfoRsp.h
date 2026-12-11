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
namespace Proto { class LucaHeartDecorateResult; }
namespace Proto { class LucaHeartTotalInfo; }
namespace System { class String; }

#define PROTO_LUCAHEARTUPDATECURINFORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A7B1A0)
#define PROTO_LUCAHEARTUPDATECURINFORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A7AB80)
#define PROTO_LUCAHEARTUPDATECURINFORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A7A520)
#define PROTO_LUCAHEARTUPDATECURINFORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A7B1B0)
#define PROTO_LUCAHEARTUPDATECURINFORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A7B2E0)
#define PROTO_LUCAHEARTUPDATECURINFORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A7A730)
#define PROTO_LUCAHEARTUPDATECURINFORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A7B060)
#define PROTO_LUCAHEARTUPDATECURINFORSP_GET_DECORATERESULTLIST_OFFSET UNITYSDK_OFFSET(0x6A7B050)
#define PROTO_LUCAHEARTUPDATECURINFORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A7B4D0)
#define PROTO_LUCAHEARTUPDATECURINFORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A7B490)
#define PROTO_LUCAHEARTUPDATECURINFORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A7B480)
#define PROTO_LUCAHEARTUPDATECURINFORSP_GET_TOTALINFO_OFFSET UNITYSDK_OFFSET(0x6A7A720)
#define PROTO_LUCAHEARTUPDATECURINFORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A7B630)
#define PROTO_LUCAHEARTUPDATECURINFORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A7B070)
#define PROTO_LUCAHEARTUPDATECURINFORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A7B240)
#define PROTO_LUCAHEARTUPDATECURINFORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A7AA00)
#define PROTO_LUCAHEARTUPDATECURINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A7AF10)
#define PROTO_LUCAHEARTUPDATECURINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A7A300)
#define PROTO_LUCAHEARTUPDATECURINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A7B5F0)
#define PROTO_LUCAHEARTUPDATECURINFORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A7B470)
#define PROTO_LUCAHEARTUPDATECURINFORSP_SET_TOTALINFO_OFFSET UNITYSDK_OFFSET(0x6A7A2F0)
#define PROTO_LUCAHEARTUPDATECURINFORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A7A4F0)
#define PROTO_LUCAHEARTUPDATECURINFORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A7B2B0)
#define PROTO_LUCAHEARTUPDATECURINFORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A7AA50)
#define PROTO_LUCAHEARTUPDATECURINFORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A7AE40)
#define PROTO_LUCAHEARTUPDATECURINFORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A7ACB0)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartUpdateCurInfoRsp_TypeDefinitionIndex = 33102;

	class LucaHeartUpdateCurInfoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::LucaHeartDecorateResult*>** StaticGet__repeated_decorateResultList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LucaHeartDecorateResult*>**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUpdateCurInfoRsp_TypeDefinitionIndex)->GetStaticField(0x16B70, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUpdateCurInfoRsp_TypeDefinitionIndex)->GetStaticField(0x16B78, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartDecorateResult*>* decorateResultList_; // 0x20
		::Proto::LucaHeartTotalInfo* totalInfo_; // 0x28
		::System::Int32 retcode_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LucaHeartUpdateCurInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_TotalInfo(::Proto::LucaHeartTotalInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfo*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_SET_TOTALINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::LucaHeartTotalInfo* get_TotalInfo()
		{
			return ((::Proto::LucaHeartTotalInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_GET_TOTALINFO_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartUpdateCurInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartUpdateCurInfoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartUpdateCurInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartDecorateResult*>* get_DecorateResultList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartDecorateResult*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_GET_DECORATERESULTLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LucaHeartUpdateCurInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::LucaHeartUpdateCurInfoRsp* Clone()
		{
			return ((::Proto::LucaHeartUpdateCurInfoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::LucaHeartUpdateCurInfoRsp* CreateInstance()
		{
			return ((::Proto::LucaHeartUpdateCurInfoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::LucaHeartUpdateCurInfoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::LucaHeartUpdateCurInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFORSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

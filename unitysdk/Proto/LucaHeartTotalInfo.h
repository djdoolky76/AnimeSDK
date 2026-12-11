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
namespace Proto { class LucaHeartData; }
namespace Proto { class LucaHeartEffectData; }
namespace System { class String; }

#define PROTO_LUCAHEARTTOTALINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C32430)
#define PROTO_LUCAHEARTTOTALINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C321B0)
#define PROTO_LUCAHEARTTOTALINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C31A90)
#define PROTO_LUCAHEARTTOTALINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6C32660)
#define PROTO_LUCAHEARTTOTALINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C32240)
#define PROTO_LUCAHEARTTOTALINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C31750)
#define PROTO_LUCAHEARTTOTALINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C31D60)
#define PROTO_LUCAHEARTTOTALINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C31500)
#define PROTO_LUCAHEARTTOTALINFO_GET_EFFECTDATALIST_OFFSET UNITYSDK_OFFSET(0x6C324F0)
#define PROTO_LUCAHEARTTOTALINFO_GET_LUCADATALIST_OFFSET UNITYSDK_OFFSET(0x6C324E0)
#define PROTO_LUCAHEARTTOTALINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C31D00)
#define PROTO_LUCAHEARTTOTALINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C32530)
#define PROTO_LUCAHEARTTOTALINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C31C60)
#define PROTO_LUCAHEARTTOTALINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C31D70)
#define PROTO_LUCAHEARTTOTALINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C323F0)
#define PROTO_LUCAHEARTTOTALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C31DC0)
#define PROTO_LUCAHEARTTOTALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C32440)
#define PROTO_LUCAHEARTTOTALINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C31D30)
#define PROTO_LUCAHEARTTOTALINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C326B0)
#define PROTO_LUCAHEARTTOTALINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C32500)
#define PROTO_LUCAHEARTTOTALINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C31620)
#define PROTO_LUCAHEARTTOTALINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C32070)
#define PROTO_LUCAHEARTTOTALINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6C31EA0)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartTotalInfo_TypeDefinitionIndex = 33807;

	class LucaHeartTotalInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::LucaHeartEffectData*>** StaticGet__repeated_effectDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LucaHeartEffectData*>**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartTotalInfo_TypeDefinitionIndex)->GetStaticField(0x146F0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartTotalInfo_TypeDefinitionIndex)->GetStaticField(0x146F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::LucaHeartData*>** StaticGet__repeated_lucaDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LucaHeartData*>**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartTotalInfo_TypeDefinitionIndex)->GetStaticField(0x14700, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartData*>* lucaDataList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartEffectData*>* effectDataList_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LucaHeartTotalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfo*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartTotalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfo*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::LucaHeartTotalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfo*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LucaHeartTotalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartTotalInfo*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::LucaHeartTotalInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfo*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::LucaHeartTotalInfo* CreateInstance()
		{
			return ((::Proto::LucaHeartTotalInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartData*>* get_LucaDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_GET_LUCADATALIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartEffectData*>* get_EffectDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartEffectData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_GET_EFFECTDATALIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartTotalInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartTotalInfo*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::LucaHeartTotalInfo* Clone()
		{
			return ((::Proto::LucaHeartTotalInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFO_TOSTRING_OFFSET))(this);
		}
	};
}

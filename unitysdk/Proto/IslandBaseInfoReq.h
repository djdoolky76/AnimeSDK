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

#define PROTO_ISLANDBASEINFOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FEDC10)
#define PROTO_ISLANDBASEINFOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FED9E0)
#define PROTO_ISLANDBASEINFOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FEE510)
#define PROTO_ISLANDBASEINFOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6FEEAD0)
#define PROTO_ISLANDBASEINFOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FEDC20)
#define PROTO_ISLANDBASEINFOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FEE690)
#define PROTO_ISLANDBASEINFOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FEEAC0)
#define PROTO_ISLANDBASEINFOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FEE990)
#define PROTO_ISLANDBASEINFOREQ_GET_MOSTCROPID_OFFSET UNITYSDK_OFFSET(0x6FEE3A0)
#define PROTO_ISLANDBASEINFOREQ_GET_MOSTPLANTID_OFFSET UNITYSDK_OFFSET(0x6FEEAB0)
#define PROTO_ISLANDBASEINFOREQ_GET_MOSTUSEDGROUNDIDS_OFFSET UNITYSDK_OFFSET(0x6FEE800)
#define PROTO_ISLANDBASEINFOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FEDBD0)
#define PROTO_ISLANDBASEINFOREQ_GET_RAREITEMIDS_OFFSET UNITYSDK_OFFSET(0x6FEE3B0)
#define PROTO_ISLANDBASEINFOREQ_GET_WEATHERID_OFFSET UNITYSDK_OFFSET(0x6FEE980)
#define PROTO_ISLANDBASEINFOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FEEBA0)
#define PROTO_ISLANDBASEINFOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FEE180)
#define PROTO_ISLANDBASEINFOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FEE620)
#define PROTO_ISLANDBASEINFOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FEDD70)
#define PROTO_ISLANDBASEINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FEE810)
#define PROTO_ISLANDBASEINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FEDE80)
#define PROTO_ISLANDBASEINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FEEB60)
#define PROTO_ISLANDBASEINFOREQ_SET_MOSTCROPID_OFFSET UNITYSDK_OFFSET(0x6FEE970)
#define PROTO_ISLANDBASEINFOREQ_SET_MOSTPLANTID_OFFSET UNITYSDK_OFFSET(0x6FEDE70)
#define PROTO_ISLANDBASEINFOREQ_SET_WEATHERID_OFFSET UNITYSDK_OFFSET(0x6FEE500)
#define PROTO_ISLANDBASEINFOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FEE4D0)
#define PROTO_ISLANDBASEINFOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FEEC10)
#define PROTO_ISLANDBASEINFOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FEE2B0)
#define PROTO_ISLANDBASEINFOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FEE3C0)
#define PROTO_ISLANDBASEINFOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6FEDDC0)

namespace Proto
{
	inline static constexpr unsigned int IslandBaseInfoReq_TypeDefinitionIndex = 35287;

	class IslandBaseInfoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(IslandBaseInfoReq_TypeDefinitionIndex)->GetStaticField(0x1BBA0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rareItemIds_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(IslandBaseInfoReq_TypeDefinitionIndex)->GetStaticField(0x1BBA8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_mostUsedGroundIds_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(IslandBaseInfoReq_TypeDefinitionIndex)->GetStaticField(0x1BBB0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* mostUsedGroundIds_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rareItemIds_; // 0x28
		::System::UInt32 mostPlantId_; // 0x30
		::System::UInt32 weatherId_; // 0x34
		::System::UInt32 mostCropId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::IslandBaseInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IslandBaseInfoReq*))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::IslandBaseInfoReq* CreateInstance()
		{
			return ((::Proto::IslandBaseInfoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_MostPlantId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_SET_MOSTPLANTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MostCropId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_GET_MOSTCROPID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RareItemIds()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_GET_RAREITEMIDS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_WeatherId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_SET_WEATHERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::IslandBaseInfoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IslandBaseInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_MostUsedGroundIds()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_GET_MOSTUSEDGROUNDIDS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_MostCropId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_SET_MOSTCROPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_WeatherId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_GET_WEATHERID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_MostPlantId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_GET_MOSTPLANTID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::IslandBaseInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::IslandBaseInfoReq*))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::IslandBaseInfoReq* Clone()
		{
			return ((::Proto::IslandBaseInfoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::IslandBaseInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IslandBaseInfoReq*))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::IslandBaseInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IslandBaseInfoReq*))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::IslandBaseInfoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::IslandBaseInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}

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

#define PROTO_CROPMARKETPERIODCROPGROUP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69FC040)
#define PROTO_CROPMARKETPERIODCROPGROUP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69FBFA0)
#define PROTO_CROPMARKETPERIODCROPGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69FBAF0)
#define PROTO_CROPMARKETPERIODCROPGROUP_CLONE_OFFSET UNITYSDK_OFFSET(0x69FC110)
#define PROTO_CROPMARKETPERIODCROPGROUP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69FC540)
#define PROTO_CROPMARKETPERIODCROPGROUP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69FB970)
#define PROTO_CROPMARKETPERIODCROPGROUP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69FBC10)
#define PROTO_CROPMARKETPERIODCROPGROUP_GET_CROPTAGLIST_OFFSET UNITYSDK_OFFSET(0x69FC1A0)
#define PROTO_CROPMARKETPERIODCROPGROUP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69FBE80)
#define PROTO_CROPMARKETPERIODCROPGROUP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69FBC20)
#define PROTO_CROPMARKETPERIODCROPGROUP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69FC480)
#define PROTO_CROPMARKETPERIODCROPGROUP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69FC1B0)
#define PROTO_CROPMARKETPERIODCROPGROUP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69FBC60)
#define PROTO_CROPMARKETPERIODCROPGROUP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69FC4F0)
#define PROTO_CROPMARKETPERIODCROPGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69FC050)
#define PROTO_CROPMARKETPERIODCROPGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69FC320)
#define PROTO_CROPMARKETPERIODCROPGROUP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69FC2E0)
#define PROTO_CROPMARKETPERIODCROPGROUP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69FC6A0)
#define PROTO_CROPMARKETPERIODCROPGROUP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69FC010)
#define PROTO_CROPMARKETPERIODCROPGROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69FC3A0)
#define PROTO_CROPMARKETPERIODCROPGROUP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69FBDD0)
#define PROTO_CROPMARKETPERIODCROPGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x69FBCD0)

namespace Proto
{
	inline static constexpr unsigned int CropMarketPeriodCropGroup_TypeDefinitionIndex = 32779;

	class CropMarketPeriodCropGroup : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropMarketPeriodCropGroup_TypeDefinitionIndex)->GetStaticField(0x113F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::String*>** StaticGet__repeated_cropTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CropMarketPeriodCropGroup_TypeDefinitionIndex)->GetStaticField(0x113F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* cropTagList_; // 0x20

		::System::Void _ctor(::Proto::CropMarketPeriodCropGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketPeriodCropGroup*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CropMarketPeriodCropGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketPeriodCropGroup*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::CropMarketPeriodCropGroup* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CropMarketPeriodCropGroup*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::CropMarketPeriodCropGroup*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketPeriodCropGroup*&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CropMarketPeriodCropGroup* Clone()
		{
			return ((::Proto::CropMarketPeriodCropGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* get_CropTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_GET_CROPTAGLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::CropMarketPeriodCropGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketPeriodCropGroup*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CropMarketPeriodCropGroup*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CropMarketPeriodCropGroup*&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::CropMarketPeriodCropGroup* CreateInstance()
		{
			return ((::Proto::CropMarketPeriodCropGroup*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP_TOSTRING_OFFSET))(this);
		}
	};
}

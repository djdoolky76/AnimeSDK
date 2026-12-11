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

#define HYGPROTOTOOL_FILTERSTAR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D9F400)
#define HYGPROTOTOOL_FILTERSTAR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D9FBE0)
#define HYGPROTOTOOL_FILTERSTAR_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D9F200)
#define HYGPROTOTOOL_FILTERSTAR_CLONE_OFFSET UNITYSDK_OFFSET(0x7D9E850)
#define HYGPROTOTOOL_FILTERSTAR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D9F590)
#define HYGPROTOTOOL_FILTERSTAR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D9EBB0)
#define HYGPROTOTOOL_FILTERSTAR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D9EF70)
#define HYGPROTOTOOL_FILTERSTAR_GET_ALLOWEDSTARIDLIST_OFFSET UNITYSDK_OFFSET(0x7D9FD10)
#define HYGPROTOTOOL_FILTERSTAR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D9ECC0)
#define HYGPROTOTOOL_FILTERSTAR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D9F4B0)
#define HYGPROTOTOOL_FILTERSTAR_GET_STARRADARTRACKINGTYPELIST_OFFSET UNITYSDK_OFFSET(0x7D9FBD0)
#define HYGPROTOTOOL_FILTERSTAR_GET_TRAVELINGCOMPANIONNPCCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x7D9F900)
#define HYGPROTOTOOL_FILTERSTAR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D9F030)
#define HYGPROTOTOOL_FILTERSTAR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D9EAA0)
#define HYGPROTOTOOL_FILTERSTAR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D9E940)
#define HYGPROTOTOOL_FILTERSTAR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D9F750)
#define HYGPROTOTOOL_FILTERSTAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D9ED90)
#define HYGPROTOTOOL_FILTERSTAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D9FA90)
#define HYGPROTOTOOL_FILTERSTAR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D9EF80)
#define HYGPROTOTOOL_FILTERSTAR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D9F4E0)
#define HYGPROTOTOOL_FILTERSTAR_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D9F910)
#define HYGPROTOTOOL_FILTERSTAR__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D9E770)
#define HYGPROTOTOOL_FILTERSTAR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D9F810)
#define HYGPROTOTOOL_FILTERSTAR__CTOR_OFFSET UNITYSDK_OFFSET(0x7D9EA30)
#define HYGPROTOTOOL_FILTERSTAR___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D9ED80)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterStar_TypeDefinitionIndex = 39174;

	class FilterStar : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_starRadarTrackingTypeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterStar_TypeDefinitionIndex)->GetStaticField(0x10F48, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterStar_TypeDefinitionIndex)->GetStaticField(0x10F50, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_travelingCompanionNpcCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterStar_TypeDefinitionIndex)->GetStaticField(0x10F58, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_allowedStarIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterStar_TypeDefinitionIndex)->GetStaticField(0x10F60, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* allowedStarIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* travelingCompanionNpcCfgIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* starRadarTrackingTypeList_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::FilterStar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterStar*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR__CTOR_1_OFFSET))(this);
		}

		::HYGProtoTool::FilterStar* Clone()
		{
			return ((::HYGProtoTool::FilterStar*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterStar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterStar*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::FilterStar*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterStar*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterStar* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterStar*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterStar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterStar*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::FilterStar* CreateInstance()
		{
			return ((::HYGProtoTool::FilterStar*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TravelingCompanionNpcCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_GET_TRAVELINGCOMPANIONNPCCFGIDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterStar*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterStar*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_StarRadarTrackingTypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_GET_STARRADARTRACKINGTYPELIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_AllowedStarIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERSTAR_GET_ALLOWEDSTARIDLIST_OFFSET))(this);
		}
	};
}

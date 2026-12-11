#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ItemFilter_FilterOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class FilterByEntitySize; }
namespace HYGProtoTool { class FilterByRecipeMaterial; }
namespace HYGProtoTool { class FilterItemByFurnitureType; }
namespace HYGProtoTool { class FilterItemByID; }
namespace HYGProtoTool { class FilterItemByIdTag; }
namespace HYGProtoTool { class FilterItemByMuseumDonateStatus; }
namespace HYGProtoTool { class FilterItemByMuseumType; }
namespace HYGProtoTool { class FilterItemByNpcPreference; }
namespace HYGProtoTool { class FilterItemByRank; }
namespace HYGProtoTool { class FilterItemBySetId; }
namespace HYGProtoTool { class FilterItemByStar; }
namespace HYGProtoTool { class FilterItemByType; }
namespace HYGProtoTool { class FilterItemByYieldContext; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_ITEMFILTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62FAEF0)
#define HYGPROTOTOOL_ITEMFILTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62FCB80)
#define HYGPROTOTOOL_ITEMFILTER_CLEARFILTER_OFFSET UNITYSDK_OFFSET(0x62FB120)
#define HYGPROTOTOOL_ITEMFILTER_CLEAR_OFFSET UNITYSDK_OFFSET(0x62FBD30)
#define HYGPROTOTOOL_ITEMFILTER_CLONE_OFFSET UNITYSDK_OFFSET(0x62FB530)
#define HYGPROTOTOOL_ITEMFILTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62FBB50)
#define HYGPROTOTOOL_ITEMFILTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62FA080)
#define HYGPROTOTOOL_ITEMFILTER_EQUALS_OFFSET UNITYSDK_OFFSET(0x62FBA90)
#define HYGPROTOTOOL_ITEMFILTER_GET_BYENTITYSIZE_OFFSET UNITYSDK_OFFSET(0x62F9D50)
#define HYGPROTOTOOL_ITEMFILTER_GET_BYFURNITURETYPE_OFFSET UNITYSDK_OFFSET(0x62F9B70)
#define HYGPROTOTOOL_ITEMFILTER_GET_BYIDTAGNOT_OFFSET UNITYSDK_OFFSET(0x62F9DF0)
#define HYGPROTOTOOL_ITEMFILTER_GET_BYIDTAG_OFFSET UNITYSDK_OFFSET(0x62F9BC0)
#define HYGPROTOTOOL_ITEMFILTER_GET_BYID_OFFSET UNITYSDK_OFFSET(0x62F9A80)
#define HYGPROTOTOOL_ITEMFILTER_GET_BYMUSEUMDONATESTATUS_OFFSET UNITYSDK_OFFSET(0x62F9D00)
#define HYGPROTOTOOL_ITEMFILTER_GET_BYMUSEUMTYPE_OFFSET UNITYSDK_OFFSET(0x62F9B20)
#define HYGPROTOTOOL_ITEMFILTER_GET_BYNPCPREFERENCE_OFFSET UNITYSDK_OFFSET(0x62F9C10)
#define HYGPROTOTOOL_ITEMFILTER_GET_BYRANK_OFFSET UNITYSDK_OFFSET(0x62F9AD0)
#define HYGPROTOTOOL_ITEMFILTER_GET_BYRECIPEMATERIAL_OFFSET UNITYSDK_OFFSET(0x62F9DA0)
#define HYGPROTOTOOL_ITEMFILTER_GET_BYSETID_OFFSET UNITYSDK_OFFSET(0x62F9E40)
#define HYGPROTOTOOL_ITEMFILTER_GET_BYSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x62F9C60)
#define HYGPROTOTOOL_ITEMFILTER_GET_BYTYPE_OFFSET UNITYSDK_OFFSET(0x62F9A40)
#define HYGPROTOTOOL_ITEMFILTER_GET_BYYIELDCTX_OFFSET UNITYSDK_OFFSET(0x62F9CB0)
#define HYGPROTOTOOL_ITEMFILTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62FB280)
#define HYGPROTOTOOL_ITEMFILTER_GET_FILTERCASE_OFFSET UNITYSDK_OFFSET(0x62FA4F0)
#define HYGPROTOTOOL_ITEMFILTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62FCB50)
#define HYGPROTOTOOL_ITEMFILTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62FC060)
#define HYGPROTOTOOL_ITEMFILTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62FB340)
#define HYGPROTOTOOL_ITEMFILTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62F9F90)
#define HYGPROTOTOOL_ITEMFILTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62FB9D0)
#define HYGPROTOTOOL_ITEMFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F9020)
#define HYGPROTOTOOL_ITEMFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62FA500)
#define HYGPROTOTOOL_ITEMFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62FB1D0)
#define HYGPROTOTOOL_ITEMFILTER_SET_BYENTITYSIZE_OFFSET UNITYSDK_OFFSET(0x62F9D80)
#define HYGPROTOTOOL_ITEMFILTER_SET_BYFURNITURETYPE_OFFSET UNITYSDK_OFFSET(0x62F9BA0)
#define HYGPROTOTOOL_ITEMFILTER_SET_BYIDTAGNOT_OFFSET UNITYSDK_OFFSET(0x62F9E20)
#define HYGPROTOTOOL_ITEMFILTER_SET_BYIDTAG_OFFSET UNITYSDK_OFFSET(0x62F9BF0)
#define HYGPROTOTOOL_ITEMFILTER_SET_BYID_OFFSET UNITYSDK_OFFSET(0x62F9AB0)
#define HYGPROTOTOOL_ITEMFILTER_SET_BYMUSEUMDONATESTATUS_OFFSET UNITYSDK_OFFSET(0x62F9D30)
#define HYGPROTOTOOL_ITEMFILTER_SET_BYMUSEUMTYPE_OFFSET UNITYSDK_OFFSET(0x62F9B50)
#define HYGPROTOTOOL_ITEMFILTER_SET_BYNPCPREFERENCE_OFFSET UNITYSDK_OFFSET(0x62F9C40)
#define HYGPROTOTOOL_ITEMFILTER_SET_BYRANK_OFFSET UNITYSDK_OFFSET(0x62F9B00)
#define HYGPROTOTOOL_ITEMFILTER_SET_BYRECIPEMATERIAL_OFFSET UNITYSDK_OFFSET(0x62F9DD0)
#define HYGPROTOTOOL_ITEMFILTER_SET_BYSETID_OFFSET UNITYSDK_OFFSET(0x62F9EA0)
#define HYGPROTOTOOL_ITEMFILTER_SET_BYSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x62F9C90)
#define HYGPROTOTOOL_ITEMFILTER_SET_BYTYPE_OFFSET UNITYSDK_OFFSET(0x62F9A70)
#define HYGPROTOTOOL_ITEMFILTER_SET_BYYIELDCTX_OFFSET UNITYSDK_OFFSET(0x62F9CE0)
#define HYGPROTOTOOL_ITEMFILTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62FBAA0)
#define HYGPROTOTOOL_ITEMFILTER_WRITETO_OFFSET UNITYSDK_OFFSET(0x62FAFA0)
#define HYGPROTOTOOL_ITEMFILTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x62F9EC0)
#define HYGPROTOTOOL_ITEMFILTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62FB620)
#define HYGPROTOTOOL_ITEMFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x62FB510)
#define HYGPROTOTOOL_ITEMFILTER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62FBD20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ItemFilter_TypeDefinitionIndex = 28900;

	class ItemFilter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemFilter_TypeDefinitionIndex)->GetStaticField(0x10FD8, 2);
		}
		::System::Object* filter_; // 0x20
		::HYGProtoTool::ItemFilter_FilterOneofCase filterCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::ItemFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::FilterByRecipeMaterial* get_ByRecipeMaterial()
		{
			return ((::HYGProtoTool::FilterByRecipeMaterial*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_BYRECIPEMATERIAL_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::ItemFilter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::ItemFilter_FilterOneofCase get_FilterCase()
		{
			return ((::HYGProtoTool::ItemFilter_FilterOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_FILTERCASE_OFFSET))(this);
		}

		::System::Void set_ByRecipeMaterial(::HYGProtoTool::FilterByRecipeMaterial* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByRecipeMaterial*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_SET_BYRECIPEMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::FilterItemBySetId* get_BySetId()
		{
			return ((::HYGProtoTool::FilterItemBySetId*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_BYSETID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ById(::HYGProtoTool::FilterItemByID* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_SET_BYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ByIdTagNot(::HYGProtoTool::FilterItemByIdTag* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByIdTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_SET_BYIDTAGNOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::FilterItemByMuseumType* get_ByMuseumType()
		{
			return ((::HYGProtoTool::FilterItemByMuseumType*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_BYMUSEUMTYPE_OFFSET))(this);
		}

		::System::Void ClearFilter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_CLEARFILTER_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ByRank(::HYGProtoTool::FilterItemByRank* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByRank*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_SET_BYRANK_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::FilterItemByIdTag* get_ByIdTag()
		{
			return ((::HYGProtoTool::FilterItemByIdTag*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_BYIDTAG_OFFSET))(this);
		}

		::System::Void set_ByType(::HYGProtoTool::FilterItemByType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_SET_BYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::FilterItemByType* get_ByType()
		{
			return ((::HYGProtoTool::FilterItemByType*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_BYTYPE_OFFSET))(this);
		}

		::System::Void set_ByFurnitureType(::HYGProtoTool::FilterItemByFurnitureType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByFurnitureType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_SET_BYFURNITURETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::ItemFilter* Clone()
		{
			return ((::HYGProtoTool::ItemFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_CLONE_OFFSET))(this);
		}

		::HYGProtoTool::FilterByEntitySize* get_ByEntitySize()
		{
			return ((::HYGProtoTool::FilterByEntitySize*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_BYENTITYSIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ItemFilter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ItemFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::ItemFilter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ItemFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ByMuseumDonateStatus(::HYGProtoTool::FilterItemByMuseumDonateStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByMuseumDonateStatus*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_SET_BYMUSEUMDONATESTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::FilterItemByIdTag* get_ByIdTagNot()
		{
			return ((::HYGProtoTool::FilterItemByIdTag*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_BYIDTAGNOT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::ItemFilter* CreateInstance()
		{
			return ((::HYGProtoTool::ItemFilter*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ByStarLevel(::HYGProtoTool::FilterItemByStar* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByStar*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_SET_BYSTARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ByMuseumType(::HYGProtoTool::FilterItemByMuseumType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByMuseumType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_SET_BYMUSEUMTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::FilterItemByID* get_ById()
		{
			return ((::HYGProtoTool::FilterItemByID*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_BYID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ItemFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ByEntitySize(::HYGProtoTool::FilterByEntitySize* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByEntitySize*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_SET_BYENTITYSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ByNpcPreference(::HYGProtoTool::FilterItemByNpcPreference* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByNpcPreference*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_SET_BYNPCPREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::ItemFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::FilterItemByRank* get_ByRank()
		{
			return ((::HYGProtoTool::FilterItemByRank*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_BYRANK_OFFSET))(this);
		}

		::System::Void set_ByIdTag(::HYGProtoTool::FilterItemByIdTag* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByIdTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_SET_BYIDTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ByYieldCtx(::HYGProtoTool::FilterItemByYieldContext* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByYieldContext*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_SET_BYYIELDCTX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::FilterItemByMuseumDonateStatus* get_ByMuseumDonateStatus()
		{
			return ((::HYGProtoTool::FilterItemByMuseumDonateStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_BYMUSEUMDONATESTATUS_OFFSET))(this);
		}

		::HYGProtoTool::FilterItemByYieldContext* get_ByYieldCtx()
		{
			return ((::HYGProtoTool::FilterItemByYieldContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_BYYIELDCTX_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_BySetId(::HYGProtoTool::FilterItemBySetId* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemBySetId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_SET_BYSETID_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::FilterItemByFurnitureType* get_ByFurnitureType()
		{
			return ((::HYGProtoTool::FilterItemByFurnitureType*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_BYFURNITURETYPE_OFFSET))(this);
		}

		::HYGProtoTool::FilterItemByNpcPreference* get_ByNpcPreference()
		{
			return ((::HYGProtoTool::FilterItemByNpcPreference*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_BYNPCPREFERENCE_OFFSET))(this);
		}

		::HYGProtoTool::FilterItemByStar* get_ByStarLevel()
		{
			return ((::HYGProtoTool::FilterItemByStar*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTER_GET_BYSTARLEVEL_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/NpcFilter_FilterOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class FilterItemByID; }
namespace HYGProtoTool { class FilterNpcByAvailability; }
namespace HYGProtoTool { class FilterNpcByFavor; }
namespace HYGProtoTool { class FilterNpcByGrowthLevel; }
namespace HYGProtoTool { class FilterNpcByResidenceType; }
namespace HYGProtoTool { class SceneFilterList; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_NPCFILTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6656790)
#define HYGPROTOTOOL_NPCFILTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6655D70)
#define HYGPROTOTOOL_NPCFILTER_CLEARFILTER_OFFSET UNITYSDK_OFFSET(0x6657050)
#define HYGPROTOTOOL_NPCFILTER_CLEAR_OFFSET UNITYSDK_OFFSET(0x6655220)
#define HYGPROTOTOOL_NPCFILTER_CLONE_OFFSET UNITYSDK_OFFSET(0x6656070)
#define HYGPROTOTOOL_NPCFILTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6656440)
#define HYGPROTOTOOL_NPCFILTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6654F90)
#define HYGPROTOTOOL_NPCFILTER_EQUALS_OFFSET UNITYSDK_OFFSET(0x6656E70)
#define HYGPROTOTOOL_NPCFILTER_GET_BYAVAILABILITY_OFFSET UNITYSDK_OFFSET(0x66554A0)
#define HYGPROTOTOOL_NPCFILTER_GET_BYFAVOR_OFFSET UNITYSDK_OFFSET(0x6655450)
#define HYGPROTOTOOL_NPCFILTER_GET_BYGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0x66554F0)
#define HYGPROTOTOOL_NPCFILTER_GET_BYID_OFFSET UNITYSDK_OFFSET(0x6655420)
#define HYGPROTOTOOL_NPCFILTER_GET_BYRESIDENCE_OFFSET UNITYSDK_OFFSET(0x6655540)
#define HYGPROTOTOOL_NPCFILTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6654ED0)
#define HYGPROTOTOOL_NPCFILTER_GET_EXCLUDENPCIDLIST_OFFSET UNITYSDK_OFFSET(0x66555E0)
#define HYGPROTOTOOL_NPCFILTER_GET_FILTERCASE_OFFSET UNITYSDK_OFFSET(0x66556F0)
#define HYGPROTOTOOL_NPCFILTER_GET_NEEDNPCINSCENEFILTER_OFFSET UNITYSDK_OFFSET(0x6655590)
#define HYGPROTOTOOL_NPCFILTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6655D40)
#define HYGPROTOTOOL_NPCFILTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6656E80)
#define HYGPROTOTOOL_NPCFILTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6655700)
#define HYGPROTOTOOL_NPCFILTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6656160)
#define HYGPROTOTOOL_NPCFILTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6655630)
#define HYGPROTOTOOL_NPCFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6656900)
#define HYGPROTOTOOL_NPCFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6657100)
#define HYGPROTOTOOL_NPCFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6656840)
#define HYGPROTOTOOL_NPCFILTER_SET_BYAVAILABILITY_OFFSET UNITYSDK_OFFSET(0x66554D0)
#define HYGPROTOTOOL_NPCFILTER_SET_BYFAVOR_OFFSET UNITYSDK_OFFSET(0x6655480)
#define HYGPROTOTOOL_NPCFILTER_SET_BYGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0x6655520)
#define HYGPROTOTOOL_NPCFILTER_SET_BYID_OFFSET UNITYSDK_OFFSET(0x6654EC0)
#define HYGPROTOTOOL_NPCFILTER_SET_BYRESIDENCE_OFFSET UNITYSDK_OFFSET(0x6655570)
#define HYGPROTOTOOL_NPCFILTER_SET_EXCLUDENPCIDLIST_OFFSET UNITYSDK_OFFSET(0x6655610)
#define HYGPROTOTOOL_NPCFILTER_SET_NEEDNPCINSCENEFILTER_OFFSET UNITYSDK_OFFSET(0x66555C0)
#define HYGPROTOTOOL_NPCFILTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6655C90)
#define HYGPROTOTOOL_NPCFILTER_WRITETO_OFFSET UNITYSDK_OFFSET(0x6656610)
#define HYGPROTOTOOL_NPCFILTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x6657650)
#define HYGPROTOTOOL_NPCFILTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6656250)
#define HYGPROTOTOOL_NPCFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x6656050)
#define HYGPROTOTOOL_NPCFILTER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66568F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcFilter_TypeDefinitionIndex = 30853;

	class NpcFilter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFilter_TypeDefinitionIndex)->GetStaticField(0x11020, 2);
		}
		::System::Object* filter_; // 0x20
		::HYGProtoTool::NpcFilter_FilterOneofCase filterCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::NpcFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER__CCTOR_OFFSET))();
		}

		::System::Void set_ById(::HYGProtoTool::FilterItemByID* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_SET_BYID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcFilter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::NpcFilter_FilterOneofCase get_FilterCase()
		{
			return ((::HYGProtoTool::NpcFilter_FilterOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_GET_FILTERCASE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::NpcFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ByGrowthLevel(::HYGProtoTool::FilterNpcByGrowthLevel* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByGrowthLevel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_SET_BYGROWTHLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::NpcFilter* Clone()
		{
			return ((::HYGProtoTool::NpcFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::NpcFilter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::SceneFilterList* get_NeedNpcInSceneFilter()
		{
			return ((::HYGProtoTool::SceneFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_GET_NEEDNPCINSCENEFILTER_OFFSET))(this);
		}

		static ::HYGProtoTool::NpcFilter* CreateInstance()
		{
			return ((::HYGProtoTool::NpcFilter*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ExcludeNpcIdList(::HYGProtoTool::FilterItemByID* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_SET_EXCLUDENPCIDLIST_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::FilterNpcByAvailability* get_ByAvailability()
		{
			return ((::HYGProtoTool::FilterNpcByAvailability*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_GET_BYAVAILABILITY_OFFSET))(this);
		}

		::System::Void set_ByResidence(::HYGProtoTool::FilterNpcByResidenceType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByResidenceType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_SET_BYRESIDENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ByAvailability(::HYGProtoTool::FilterNpcByAvailability* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByAvailability*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_SET_BYAVAILABILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ByFavor(::HYGProtoTool::FilterNpcByFavor* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByFavor*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_SET_BYFAVOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::NpcFilter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::FilterItemByID* get_ById()
		{
			return ((::HYGProtoTool::FilterItemByID*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_GET_BYID_OFFSET))(this);
		}

		::HYGProtoTool::FilterNpcByGrowthLevel* get_ByGrowthLevel()
		{
			return ((::HYGProtoTool::FilterNpcByGrowthLevel*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_GET_BYGROWTHLEVEL_OFFSET))(this);
		}

		::System::Void set_NeedNpcInSceneFilter(::HYGProtoTool::SceneFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_SET_NEEDNPCINSCENEFILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::FilterItemByID* get_ExcludeNpcIdList()
		{
			return ((::HYGProtoTool::FilterItemByID*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_GET_EXCLUDENPCIDLIST_OFFSET))(this);
		}

		::HYGProtoTool::FilterNpcByFavor* get_ByFavor()
		{
			return ((::HYGProtoTool::FilterNpcByFavor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_GET_BYFAVOR_OFFSET))(this);
		}

		::System::Void ClearFilter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_CLEARFILTER_OFFSET))(this);
		}

		::HYGProtoTool::FilterNpcByResidenceType* get_ByResidence()
		{
			return ((::HYGProtoTool::FilterNpcByResidenceType*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_GET_BYRESIDENCE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

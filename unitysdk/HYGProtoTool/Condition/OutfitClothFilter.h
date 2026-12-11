#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/Condition/OutfitClothFilter_FilterOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool::Condition { class OutfitClothFilter_Types_FilterByCouple; }
namespace HYGProtoTool::Condition { class OutfitClothFilter_Types_FilterByItemId; }
namespace HYGProtoTool::Condition { class OutfitClothFilter_Types_FilterByItemTag; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB938210)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB9382C0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_CLEARFILTER_OFFSET UNITYSDK_OFFSET(0xB937880)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_CLEAR_OFFSET UNITYSDK_OFFSET(0xB937AE0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_CLONE_OFFSET UNITYSDK_OFFSET(0xB9386A0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB9389C0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB937950)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_EQUALS_OFFSET UNITYSDK_OFFSET(0xB939590)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_GET_BYCOUPLE_OFFSET UNITYSDK_OFFSET(0xB937F10)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_GET_BYIDTAG_OFFSET UNITYSDK_OFFSET(0xB937DD0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_GET_BYID_OFFSET UNITYSDK_OFFSET(0xB937CA0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB9385E0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_GET_FILTERCASE_OFFSET UNITYSDK_OFFSET(0xB937870)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB938060)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB939650)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB938AC0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB938790)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB938460)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB9398D0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB939DF0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB9395A0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_SET_BYCOUPLE_OFFSET UNITYSDK_OFFSET(0xB937930)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_SET_BYIDTAG_OFFSET UNITYSDK_OFFSET(0xB937EF0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_SET_BYID_OFFSET UNITYSDK_OFFSET(0xB937DC0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB939820)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_WRITETO_OFFSET UNITYSDK_OFFSET(0xB938090)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB938540)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB9388B0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xB9389A0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB938050)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int OutfitClothFilter_TypeDefinitionIndex = 9496;

	class OutfitClothFilter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OutfitClothFilter_TypeDefinitionIndex)->GetStaticField(0xCC08, 2);
		}
		::System::Object* filter_; // 0x20
		::HYGProtoTool::Condition::OutfitClothFilter_FilterOneofCase filterCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::OutfitClothFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::OutfitClothFilter_FilterOneofCase get_FilterCase()
		{
			return ((::HYGProtoTool::Condition::OutfitClothFilter_FilterOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_GET_FILTERCASE_OFFSET))(this);
		}

		::System::Void ClearFilter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_CLEARFILTER_OFFSET))(this);
		}

		::System::Void set_ByCouple(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByCouple* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByCouple*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_SET_BYCOUPLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::OutfitClothFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ByIdTag(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_SET_BYIDTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::OutfitClothFilter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::OutfitClothFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::Condition::OutfitClothFilter* Clone()
		{
			return ((::HYGProtoTool::Condition::OutfitClothFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_CLONE_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::OutfitClothFilter* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::OutfitClothFilter*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::OutfitClothFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::OutfitClothFilter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::OutfitClothFilter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId* get_ById()
		{
			return ((::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_GET_BYID_OFFSET))(this);
		}

		::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByCouple* get_ByCouple()
		{
			return ((::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByCouple*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_GET_BYCOUPLE_OFFSET))(this);
		}

		::System::Void set_ById(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_SET_BYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag* get_ByIdTag()
		{
			return ((::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_GET_BYIDTAG_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

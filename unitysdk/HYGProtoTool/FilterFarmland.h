#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlantWaterStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_FILTERFARMLAND_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C74340)
#define HYGPROTOTOOL_FILTERFARMLAND_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C74C70)
#define HYGPROTOTOOL_FILTERFARMLAND_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C748B0)
#define HYGPROTOTOOL_FILTERFARMLAND_CLONE_OFFSET UNITYSDK_OFFSET(0x6C743F0)
#define HYGPROTOTOOL_FILTERFARMLAND_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C73D40)
#define HYGPROTOTOOL_FILTERFARMLAND_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C746A0)
#define HYGPROTOTOOL_FILTERFARMLAND_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C74AF0)
#define HYGPROTOTOOL_FILTERFARMLAND_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C74F60)
#define HYGPROTOTOOL_FILTERFARMLAND_GET_FRUITCOUNT_OFFSET UNITYSDK_OFFSET(0x6C74B00)
#define HYGPROTOTOOL_FILTERFARMLAND_GET_ISHASPEST_OFFSET UNITYSDK_OFFSET(0x6C74AE0)
#define HYGPROTOTOOL_FILTERFARMLAND_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C749F0)
#define HYGPROTOTOOL_FILTERFARMLAND_GET_PLANTCFGID_OFFSET UNITYSDK_OFFSET(0x6C74690)
#define HYGPROTOTOOL_FILTERFARMLAND_GET_WATERSTATUS_OFFSET UNITYSDK_OFFSET(0x6C74AD0)
#define HYGPROTOTOOL_FILTERFARMLAND_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C75380)
#define HYGPROTOTOOL_FILTERFARMLAND_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C73F40)
#define HYGPROTOTOOL_FILTERFARMLAND_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C74510)
#define HYGPROTOTOOL_FILTERFARMLAND_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C73E40)
#define HYGPROTOTOOL_FILTERFARMLAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C74B10)
#define HYGPROTOTOOL_FILTERFARMLAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C75020)
#define HYGPROTOTOOL_FILTERFARMLAND_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C74EB0)
#define HYGPROTOTOOL_FILTERFARMLAND_SET_FRUITCOUNT_OFFSET UNITYSDK_OFFSET(0x6C75480)
#define HYGPROTOTOOL_FILTERFARMLAND_SET_ISHASPEST_OFFSET UNITYSDK_OFFSET(0x6C73D30)
#define HYGPROTOTOOL_FILTERFARMLAND_SET_PLANTCFGID_OFFSET UNITYSDK_OFFSET(0x6C74AC0)
#define HYGPROTOTOOL_FILTERFARMLAND_SET_WATERSTATUS_OFFSET UNITYSDK_OFFSET(0x6C75460)
#define HYGPROTOTOOL_FILTERFARMLAND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C74110)
#define HYGPROTOTOOL_FILTERFARMLAND_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C741C0)
#define HYGPROTOTOOL_FILTERFARMLAND__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C74A20)
#define HYGPROTOTOOL_FILTERFARMLAND__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C73F20)
#define HYGPROTOTOOL_FILTERFARMLAND__CTOR_OFFSET UNITYSDK_OFFSET(0x6C74630)
#define HYGPROTOTOOL_FILTERFARMLAND___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C75470)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterFarmland_TypeDefinitionIndex = 33997;

	class FilterFarmland : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterFarmland_TypeDefinitionIndex)->GetStaticField(0x10E88, 2);
		}
		::System::Boolean isHasPest_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 plantCfgId_; // 0x24
		::System::UInt32 fruitCount_; // 0x28
		::Proto::PlantWaterStatus waterStatus_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::FilterFarmland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterFarmland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND__CTOR_1_OFFSET))(this);
		}

		::System::Void set_IsHasPest(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_SET_ISHASPEST_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::FilterFarmland* CreateInstance()
		{
			return ((::HYGProtoTool::FilterFarmland*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::FilterFarmland* Clone()
		{
			return ((::HYGProtoTool::FilterFarmland*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_PlantCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_GET_PLANTCFGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterFarmland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterFarmland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterFarmland*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterFarmland*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_PlantCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_SET_PLANTCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlantWaterStatus get_WaterStatus()
		{
			return ((::Proto::PlantWaterStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_GET_WATERSTATUS_OFFSET))(this);
		}

		::System::Boolean get_IsHasPest()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_GET_ISHASPEST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterFarmland* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterFarmland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_FruitCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_GET_FRUITCOUNT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::FilterFarmland*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterFarmland*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterFarmland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterFarmland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_WaterStatus(::Proto::PlantWaterStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantWaterStatus))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_SET_WATERSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_FruitCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND_SET_FRUITCOUNT_OFFSET))(this, E195662459BB85EA);
		}
	};
}

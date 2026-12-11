#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x723EEB0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x723F640)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x723EA70)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_CLONE_OFFSET UNITYSDK_OFFSET(0x72367B0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7235680)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x723E870)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x723F130)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x723ECF0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_GET_GOALTOKENS_OFFSET UNITYSDK_OFFSET(0x723F0D0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x723F0F0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x723ECB0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_GET_TARGETLAYERID_OFFSET UNITYSDK_OFFSET(0x723F110)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x723F7E0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72357D0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x723EFB0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x723EBB0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x723F9B0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x723F370)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x723EDD0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_SET_GOALTOKENS_OFFSET UNITYSDK_OFFSET(0x723F0E0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_SET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x723F100)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_SET_TARGETLAYERID_OFFSET UNITYSDK_OFFSET(0x723F120)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x723F140)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x723F1F0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x723FAF0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x723EF60)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE__CTOR_OFFSET UNITYSDK_OFFSET(0x723EC90)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x723FBC0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnStellarSeaIsland_Types_Gate_TypeDefinitionIndex = 36653;

	class SpawnStellarSeaIsland_Types_Gate : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SpawnStellarSeaIsland_Types_Gate_TypeDefinitionIndex)->GetStaticField(0x17BF8, 2);
		}
		::System::Boolean isSpecial_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 targetLayerId_; // 0x24
		::System::UInt32 goalTokens_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate* CreateInstance()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate* Clone()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_GoalTokens()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_GET_GOALTOKENS_OFFSET))(this);
		}

		::System::Void set_GoalTokens(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_SET_GOALTOKENS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsSpecial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_GET_ISSPECIAL_OFFSET))(this);
		}

		::System::Void set_IsSpecial(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_SET_ISSPECIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TargetLayerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_GET_TARGETLAYERID_OFFSET))(this);
		}

		::System::Void set_TargetLayerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_SET_TARGETLAYERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_GATE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}

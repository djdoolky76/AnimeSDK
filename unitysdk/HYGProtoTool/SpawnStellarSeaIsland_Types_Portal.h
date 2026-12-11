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

#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x723DD00)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x723E300)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_CLEAR_OFFSET UNITYSDK_OFFSET(0x723D8C0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_CLONE_OFFSET UNITYSDK_OFFSET(0x7236680)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7235420)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x723D6D0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x723DF30)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x723DB40)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_GET_LOCATIONTAGID_OFFSET UNITYSDK_OFFSET(0x723DF10)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x723DB00)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x723E420)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7235570)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x723DDF0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x723DA00)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x723E5F0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x723E170)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x723DC20)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_SET_LOCATIONTAGID_OFFSET UNITYSDK_OFFSET(0x723DF20)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x723DF40)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_WRITETO_OFFSET UNITYSDK_OFFSET(0x723DFF0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x723E700)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x723DDB0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL__CTOR_OFFSET UNITYSDK_OFFSET(0x723DAE0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x723E7D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnStellarSeaIsland_Types_Portal_TypeDefinitionIndex = 36651;

	class SpawnStellarSeaIsland_Types_Portal : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SpawnStellarSeaIsland_Types_Portal_TypeDefinitionIndex)->GetStaticField(0x17C08, 2);
		}
		::System::UInt32 locationTagId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal* CreateInstance()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal* Clone()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_LocationTagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_GET_LOCATIONTAGID_OFFSET))(this);
		}

		::System::Void set_LocationTagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_SET_LOCATIONTAGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_PORTAL___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}

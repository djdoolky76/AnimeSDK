#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/SpawnStellarSeaIsland_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class SpawnStellarSeaIsland_Types_Gate; }
namespace HYGProtoTool { class SpawnStellarSeaIsland_Types_LockedIsland; }
namespace HYGProtoTool { class SpawnStellarSeaIsland_Types_Portal; }
namespace HYGProtoTool { class SpawnStellarSeaIsland_Types_RandomIsland; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7236AC0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7237E50)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7237600)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_CLEAR_OFFSET UNITYSDK_OFFSET(0x7237790)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_CLONE_OFFSET UNITYSDK_OFFSET(0x7236B70)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7237170)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7236DA0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_EQUALS_OFFSET UNITYSDK_OFFSET(0x7237160)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7237040)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x72368F0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_GET_GATE_OFFSET UNITYSDK_OFFSET(0x7235620)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_GET_LOCKED_OFFSET UNITYSDK_OFFSET(0x7234C10)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7236900)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_GET_PORTAL_OFFSET UNITYSDK_OFFSET(0x7234330)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_GET_RANDOM_OFFSET UNITYSDK_OFFSET(0x72343B0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7237380)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7234410)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7236C80)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72372A0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72358A0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7235F80)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72376B0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_SET_GATE_OFFSET UNITYSDK_OFFSET(0x72357B0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_SET_LOCKED_OFFSET UNITYSDK_OFFSET(0x7234390)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_SET_PORTAL_OFFSET UNITYSDK_OFFSET(0x7235550)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_SET_RANDOM_OFFSET UNITYSDK_OFFSET(0x7234F80)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7237550)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_WRITETO_OFFSET UNITYSDK_OFFSET(0x7236940)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND__CCTOR_OFFSET UNITYSDK_OFFSET(0x7238110)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7236420)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND__CTOR_OFFSET UNITYSDK_OFFSET(0x7236250)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7237030)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnStellarSeaIsland_TypeDefinitionIndex = 36657;

	class SpawnStellarSeaIsland : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SpawnStellarSeaIsland_TypeDefinitionIndex)->GetStaticField(0x17BF0, 2);
		}
		::System::Object* detail_; // 0x20
		::HYGProtoTool::SpawnStellarSeaIsland_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor(::HYGProtoTool::SpawnStellarSeaIsland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND__CCTOR_OFFSET))();
		}

		::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal* get_Portal()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_GET_PORTAL_OFFSET))(this);
		}

		::System::Void set_Locked(::HYGProtoTool::SpawnStellarSeaIsland_Types_LockedIsland* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_LockedIsland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_SET_LOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland* get_Random()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_GET_RANDOM_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::SpawnStellarSeaIsland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SpawnStellarSeaIsland_Types_LockedIsland* get_Locked()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland_Types_LockedIsland*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_GET_LOCKED_OFFSET))(this);
		}

		::System::Void set_Portal(::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Portal*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_SET_PORTAL_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::SpawnStellarSeaIsland_DetailOneofCase get_DetailCase()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_GET_DETAILCASE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SpawnStellarSeaIsland* Clone()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SpawnStellarSeaIsland*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate* get_Gate()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_GET_GATE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::SpawnStellarSeaIsland* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::SpawnStellarSeaIsland* CreateInstance()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SpawnStellarSeaIsland*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SpawnStellarSeaIsland*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TOSTRING_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void set_Gate(::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_Gate*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_SET_GATE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Random(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_SET_RANDOM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SpawnStellarSeaIsland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}

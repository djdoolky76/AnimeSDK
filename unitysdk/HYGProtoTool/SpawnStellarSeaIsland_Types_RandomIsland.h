#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/SpawnStellarSeaIsland_Types_RandomIsland_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class SpawnStellarSeaIsland_Types_RandomIsland_Types_EventPoint; }
namespace HYGProtoTool { class SpawnStellarSeaIsland_Types_RandomIsland_Types_NormalPoint; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7239F80)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x723A800)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x723A270)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_CLEAR_OFFSET UNITYSDK_OFFSET(0x7239520)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_CLONE_OFFSET UNITYSDK_OFFSET(0x7236570)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7234E50)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7239380)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_EQUALS_OFFSET UNITYSDK_OFFSET(0x723A320)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7239DC0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x723A260)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_GET_EVENT_OFFSET UNITYSDK_OFFSET(0x7239AE0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_GET_NORMAL_OFFSET UNITYSDK_OFFSET(0x7239930)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7239D80)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_GET_ZONEID_OFFSET UNITYSDK_OFFSET(0x723A240)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x723ADE0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7234FA0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_ONCLONE_OFFSET UNITYSDK_OFFSET(0x723A120)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7239C80)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x723AFB0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x723A560)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7239EA0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_SET_EVENT_OFFSET UNITYSDK_OFFSET(0x7239C60)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_SET_NORMAL_OFFSET UNITYSDK_OFFSET(0x7239AC0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_SET_ZONEID_OFFSET UNITYSDK_OFFSET(0x723A250)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x723A330)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_WRITETO_OFFSET UNITYSDK_OFFSET(0x723A3E0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND__CCTOR_OFFSET UNITYSDK_OFFSET(0x723B410)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND__CTOR_1_OFFSET UNITYSDK_OFFSET(0x723A030)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND__CTOR_OFFSET UNITYSDK_OFFSET(0x7239D60)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x723B4E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnStellarSeaIsland_Types_RandomIsland_TypeDefinitionIndex = 36649;

	class SpawnStellarSeaIsland_Types_RandomIsland : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SpawnStellarSeaIsland_Types_RandomIsland_TypeDefinitionIndex)->GetStaticField(0x17C10, 2);
		}
		::System::Object* detail_; // 0x20
		::System::UInt32 zoneId_; // 0x28
		::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_DetailOneofCase detailCase_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland* CreateInstance()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland* Clone()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ZoneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_GET_ZONEID_OFFSET))(this);
		}

		::System::Void set_ZoneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_SET_ZONEID_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_NormalPoint* get_Normal()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_NormalPoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_GET_NORMAL_OFFSET))(this);
		}

		::System::Void set_Normal(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_NormalPoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_NormalPoint*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_SET_NORMAL_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_EventPoint* get_Event()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_EventPoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_GET_EVENT_OFFSET))(this);
		}

		::System::Void set_Event(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_EventPoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_Types_EventPoint*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_SET_EVENT_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_DetailOneofCase get_DetailCase()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_CLEARDETAIL_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland_Types_RandomIsland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND_TYPES_RANDOMISLAND___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}

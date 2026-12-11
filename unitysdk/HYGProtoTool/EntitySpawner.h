#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/EntitySpawner_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class SpawnEntityByConfigId; }
namespace HYGProtoTool { class SpawnEntityByRandomPool; }
namespace HYGProtoTool { class SpawnMainSceneRandomFlower; }
namespace HYGProtoTool { class SpawnStellarSeaIsland; }
namespace Proto { class LocationData; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_ENTITYSPAWNER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6265B20)
#define HYGPROTOTOOL_ENTITYSPAWNER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6263630)
#define HYGPROTOTOOL_ENTITYSPAWNER_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6265450)
#define HYGPROTOTOOL_ENTITYSPAWNER_CLEAR_OFFSET UNITYSDK_OFFSET(0x6264EA0)
#define HYGPROTOTOOL_ENTITYSPAWNER_CLONE_OFFSET UNITYSDK_OFFSET(0x62657F0)
#define HYGPROTOTOOL_ENTITYSPAWNER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62655E0)
#define HYGPROTOTOOL_ENTITYSPAWNER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6264BE0)
#define HYGPROTOTOOL_ENTITYSPAWNER_EQUALS_OFFSET UNITYSDK_OFFSET(0x6263600)
#define HYGPROTOTOOL_ENTITYSPAWNER_GET_CLIENTGUID_OFFSET UNITYSDK_OFFSET(0x6265430)
#define HYGPROTOTOOL_ENTITYSPAWNER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6263D80)
#define HYGPROTOTOOL_ENTITYSPAWNER_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6263EB0)
#define HYGPROTOTOOL_ENTITYSPAWNER_GET_ENTITYBYCONFIGID_OFFSET UNITYSDK_OFFSET(0x6263B20)
#define HYGPROTOTOOL_ENTITYSPAWNER_GET_ENTITYBYRANDOMPOOL_OFFSET UNITYSDK_OFFSET(0x6263A00)
#define HYGPROTOTOOL_ENTITYSPAWNER_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6263EA0)
#define HYGPROTOTOOL_ENTITYSPAWNER_GET_MAINSCENERANDOMFLOWER_OFFSET UNITYSDK_OFFSET(0x6263A60)
#define HYGPROTOTOOL_ENTITYSPAWNER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6266320)
#define HYGPROTOTOOL_ENTITYSPAWNER_GET_STELLARSEAISLAND_OFFSET UNITYSDK_OFFSET(0x6263AC0)
#define HYGPROTOTOOL_ENTITYSPAWNER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62644C0)
#define HYGPROTOTOOL_ENTITYSPAWNER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6263BB0)
#define HYGPROTOTOOL_ENTITYSPAWNER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6265310)
#define HYGPROTOTOOL_ENTITYSPAWNER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6265710)
#define HYGPROTOTOOL_ENTITYSPAWNER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6263EC0)
#define HYGPROTOTOOL_ENTITYSPAWNER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6265BD0)
#define HYGPROTOTOOL_ENTITYSPAWNER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6265500)
#define HYGPROTOTOOL_ENTITYSPAWNER_SET_CLIENTGUID_OFFSET UNITYSDK_OFFSET(0x6265440)
#define HYGPROTOTOOL_ENTITYSPAWNER_SET_ENTITYBYCONFIGID_OFFSET UNITYSDK_OFFSET(0x62644A0)
#define HYGPROTOTOOL_ENTITYSPAWNER_SET_ENTITYBYRANDOMPOOL_OFFSET UNITYSDK_OFFSET(0x6264460)
#define HYGPROTOTOOL_ENTITYSPAWNER_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6266010)
#define HYGPROTOTOOL_ENTITYSPAWNER_SET_MAINSCENERANDOMFLOWER_OFFSET UNITYSDK_OFFSET(0x6264480)
#define HYGPROTOTOOL_ENTITYSPAWNER_SET_STELLARSEAISLAND_OFFSET UNITYSDK_OFFSET(0x6263B80)
#define HYGPROTOTOOL_ENTITYSPAWNER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6266270)
#define HYGPROTOTOOL_ENTITYSPAWNER_WRITETO_OFFSET UNITYSDK_OFFSET(0x6266020)
#define HYGPROTOTOOL_ENTITYSPAWNER__CCTOR_OFFSET UNITYSDK_OFFSET(0x62661A0)
#define HYGPROTOTOOL_ENTITYSPAWNER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6265900)
#define HYGPROTOTOOL_ENTITYSPAWNER__CTOR_OFFSET UNITYSDK_OFFSET(0x6263610)
#define HYGPROTOTOOL_ENTITYSPAWNER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6263BA0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntitySpawner_TypeDefinitionIndex = 26224;

	class EntitySpawner : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntitySpawner_TypeDefinitionIndex)->GetStaticField(0x12358, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::LocationData* location_; // 0x28
		::HYGProtoTool::EntitySpawner_DetailOneofCase detailCase_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 clientGuid_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::EntitySpawner* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntitySpawner*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::EntitySpawner* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::EntitySpawner*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_StellarSeaIsland(::HYGProtoTool::SpawnStellarSeaIsland* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnStellarSeaIsland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_SET_STELLARSEAISLAND_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_GET_LOCATION_OFFSET))(this);
		}

		::HYGProtoTool::EntitySpawner_DetailOneofCase get_DetailCase()
		{
			return ((::HYGProtoTool::EntitySpawner_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::SpawnMainSceneRandomFlower* get_MainSceneRandomFlower()
		{
			return ((::HYGProtoTool::SpawnMainSceneRandomFlower*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_GET_MAINSCENERANDOMFLOWER_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::EntitySpawner* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntitySpawner*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::EntitySpawner* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntitySpawner*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::EntitySpawner*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntitySpawner*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_MainSceneRandomFlower(::HYGProtoTool::SpawnMainSceneRandomFlower* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnMainSceneRandomFlower*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_SET_MAINSCENERANDOMFLOWER_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_ClientGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_GET_CLIENTGUID_OFFSET))(this);
		}

		::System::Void set_ClientGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_SET_CLIENTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_CLEARDETAIL_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::EntitySpawner* CreateInstance()
		{
			return ((::HYGProtoTool::EntitySpawner*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::SpawnEntityByRandomPool* get_EntityByRandomPool()
		{
			return ((::HYGProtoTool::SpawnEntityByRandomPool*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_GET_ENTITYBYRANDOMPOOL_OFFSET))(this);
		}

		::HYGProtoTool::EntitySpawner* Clone()
		{
			return ((::HYGProtoTool::EntitySpawner*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_CLONE_OFFSET))(this);
		}

		::HYGProtoTool::SpawnStellarSeaIsland* get_StellarSeaIsland()
		{
			return ((::HYGProtoTool::SpawnStellarSeaIsland*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_GET_STELLARSEAISLAND_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SpawnEntityByConfigId* get_EntityByConfigId()
		{
			return ((::HYGProtoTool::SpawnEntityByConfigId*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_GET_ENTITYBYCONFIGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::EntitySpawner*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::EntitySpawner*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_EntityByRandomPool(::HYGProtoTool::SpawnEntityByRandomPool* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnEntityByRandomPool*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_SET_ENTITYBYRANDOMPOOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EntityByConfigId(::HYGProtoTool::SpawnEntityByConfigId* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnEntityByConfigId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_SET_ENTITYBYCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER_GET_PARSER_OFFSET))();
		}
	};
}

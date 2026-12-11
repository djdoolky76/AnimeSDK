#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AllNpcData; }
namespace Proto { class WorldBaseData; }
namespace Proto { class WorldCompsData; }
namespace Proto { class WorldPlayerData; }
namespace System { class String; }

#define PROTO_WORLDALLDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7155C60)
#define PROTO_WORLDALLDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7155910)
#define PROTO_WORLDALLDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7155C70)
#define PROTO_WORLDALLDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7155030)
#define PROTO_WORLDALLDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7156340)
#define PROTO_WORLDALLDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7155240)
#define PROTO_WORLDALLDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7156410)
#define PROTO_WORLDALLDATA_GET_BASEDATA_OFFSET UNITYSDK_OFFSET(0x71553B0)
#define PROTO_WORLDALLDATA_GET_COMPSDATA_OFFSET UNITYSDK_OFFSET(0x71559F0)
#define PROTO_WORLDALLDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7155750)
#define PROTO_WORLDALLDATA_GET_NPCDATA_OFFSET UNITYSDK_OFFSET(0x7156330)
#define PROTO_WORLDALLDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7155C30)
#define PROTO_WORLDALLDATA_GET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0x71561E0)
#define PROTO_WORLDALLDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71561F0)
#define PROTO_WORLDALLDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71553D0)
#define PROTO_WORLDALLDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7155080)
#define PROTO_WORLDALLDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7154FF0)
#define PROTO_WORLDALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7155F20)
#define PROTO_WORLDALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7155A00)
#define PROTO_WORLDALLDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71563E0)
#define PROTO_WORLDALLDATA_SET_BASEDATA_OFFSET UNITYSDK_OFFSET(0x7155230)
#define PROTO_WORLDALLDATA_SET_COMPSDATA_OFFSET UNITYSDK_OFFSET(0x71553C0)
#define PROTO_WORLDALLDATA_SET_NPCDATA_OFFSET UNITYSDK_OFFSET(0x7156320)
#define PROTO_WORLDALLDATA_SET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0x7154FE0)
#define PROTO_WORLDALLDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7155720)
#define PROTO_WORLDALLDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x71563B0)
#define PROTO_WORLDALLDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7155870)
#define PROTO_WORLDALLDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71550D0)
#define PROTO_WORLDALLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7155390)

namespace Proto
{
	inline static constexpr unsigned int WorldAllData_TypeDefinitionIndex = 36092;

	class WorldAllData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldAllData_TypeDefinitionIndex)->GetStaticField(0x1CD70, 2);
		}
		::Proto::AllNpcData* npcData_; // 0x20
		::Proto::WorldBaseData* baseData_; // 0x28
		::Proto::WorldPlayerData* playerData_; // 0x30
		::Proto::WorldCompsData* compsData_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldAllData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldAllData*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PlayerData(::Proto::WorldPlayerData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPlayerData*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_SET_PLAYERDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldAllData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldAllData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::WorldAllData* Clone()
		{
			return ((::Proto::WorldAllData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_BaseData(::Proto::WorldBaseData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBaseData*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_SET_BASEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::WorldAllData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldAllData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::WorldBaseData* get_BaseData()
		{
			return ((::Proto::WorldBaseData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_GET_BASEDATA_OFFSET))(this);
		}

		::System::Void set_CompsData(::Proto::WorldCompsData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldCompsData*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_SET_COMPSDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::WorldAllData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldAllData*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::WorldCompsData* get_CompsData()
		{
			return ((::Proto::WorldCompsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_GET_COMPSDATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::WorldAllData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldAllData*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::WorldPlayerData* get_PlayerData()
		{
			return ((::Proto::WorldPlayerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_GET_PLAYERDATA_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NpcData(::Proto::AllNpcData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllNpcData*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_SET_NPCDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AllNpcData* get_NpcData()
		{
			return ((::Proto::AllNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_GET_NPCDATA_OFFSET))(this);
		}

		static ::Proto::WorldAllData* CreateInstance()
		{
			return ((::Proto::WorldAllData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldAllData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldAllData*))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

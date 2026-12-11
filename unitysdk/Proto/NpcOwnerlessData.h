#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldLocationData; }
namespace System { class String; }

#define PROTO_NPCOWNERLESSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64F8770)
#define PROTO_NPCOWNERLESSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64F8790)
#define PROTO_NPCOWNERLESSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x64F7AF0)
#define PROTO_NPCOWNERLESSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x64F8320)
#define PROTO_NPCOWNERLESSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64F79D0)
#define PROTO_NPCOWNERLESSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64F8080)
#define PROTO_NPCOWNERLESSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x64F81F0)
#define PROTO_NPCOWNERLESSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64F7F60)
#define PROTO_NPCOWNERLESSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64F87D0)
#define PROTO_NPCOWNERLESSDATA_GET_SPAWNLOCATION_OFFSET UNITYSDK_OFFSET(0x64F7CD0)
#define PROTO_NPCOWNERLESSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64F7DF0)
#define PROTO_NPCOWNERLESSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F7D10)
#define PROTO_NPCOWNERLESSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64F8400)
#define PROTO_NPCOWNERLESSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64F7A80)
#define PROTO_NPCOWNERLESSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F8200)
#define PROTO_NPCOWNERLESSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64F7C00)
#define PROTO_NPCOWNERLESSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64F7F20)
#define PROTO_NPCOWNERLESSDATA_SET_SPAWNLOCATION_OFFSET UNITYSDK_OFFSET(0x64F8780)
#define PROTO_NPCOWNERLESSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64F7CE0)
#define PROTO_NPCOWNERLESSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x64F8740)
#define PROTO_NPCOWNERLESSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x64F8670)
#define PROTO_NPCOWNERLESSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64F7AD0)
#define PROTO_NPCOWNERLESSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x64F85E0)

namespace Proto
{
	inline static constexpr unsigned int NpcOwnerlessData_TypeDefinitionIndex = 29962;

	class NpcOwnerlessData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcOwnerlessData_TypeDefinitionIndex)->GetStaticField(0x15278, 2);
		}
		::Proto::WorldLocationData* spawnLocation_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcOwnerlessData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcOwnerlessData*))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA__CTOR_1_OFFSET))(this);
		}

		static ::Proto::NpcOwnerlessData* CreateInstance()
		{
			return ((::Proto::NpcOwnerlessData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcOwnerlessData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcOwnerlessData*&))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldLocationData* get_SpawnLocation()
		{
			return ((::Proto::WorldLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_GET_SPAWNLOCATION_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcOwnerlessData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcOwnerlessData*))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcOwnerlessData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcOwnerlessData*))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcOwnerlessData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcOwnerlessData*))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcOwnerlessData* Clone()
		{
			return ((::Proto::NpcOwnerlessData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcOwnerlessData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcOwnerlessData*&))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SpawnLocation(::Proto::WorldLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_SET_SPAWNLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCOWNERLESSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_TASKWORLDOCCUPYCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DFE210)
#define PROTO_TASKWORLDOCCUPYCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DFE0C0)
#define PROTO_TASKWORLDOCCUPYCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DFDB50)
#define PROTO_TASKWORLDOCCUPYCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x7DFD6E0)
#define PROTO_TASKWORLDOCCUPYCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DFD8E0)
#define PROTO_TASKWORLDOCCUPYCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DFDDA0)
#define PROTO_TASKWORLDOCCUPYCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DFDA00)
#define PROTO_TASKWORLDOCCUPYCONFIG_GET_ADD_OFFSET UNITYSDK_OFFSET(0x7DFD6D0)
#define PROTO_TASKWORLDOCCUPYCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DFDBE0)
#define PROTO_TASKWORLDOCCUPYCONFIG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7DFE360)
#define PROTO_TASKWORLDOCCUPYCONFIG_GET_OCCUPYTYPE_OFFSET UNITYSDK_OFFSET(0x7DFE3A0)
#define PROTO_TASKWORLDOCCUPYCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DFE220)
#define PROTO_TASKWORLDOCCUPYCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DFE330)
#define PROTO_TASKWORLDOCCUPYCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DFDA20)
#define PROTO_TASKWORLDOCCUPYCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DFD770)
#define PROTO_TASKWORLDOCCUPYCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DFD990)
#define PROTO_TASKWORLDOCCUPYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DFDD00)
#define PROTO_TASKWORLDOCCUPYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DFDE90)
#define PROTO_TASKWORLDOCCUPYCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DFDE50)
#define PROTO_TASKWORLDOCCUPYCONFIG_SET_ADD_OFFSET UNITYSDK_OFFSET(0x7DFDA10)
#define PROTO_TASKWORLDOCCUPYCONFIG_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x7DFD8D0)
#define PROTO_TASKWORLDOCCUPYCONFIG_SET_OCCUPYTYPE_OFFSET UNITYSDK_OFFSET(0x7DFE0B0)
#define PROTO_TASKWORLDOCCUPYCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DFE080)
#define PROTO_TASKWORLDOCCUPYCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DFE370)
#define PROTO_TASKWORLDOCCUPYCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DFE260)
#define PROTO_TASKWORLDOCCUPYCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DFD9E0)
#define PROTO_TASKWORLDOCCUPYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x7DFD880)

namespace Proto
{
	inline static constexpr unsigned int TaskWorldOccupyConfig_TypeDefinitionIndex = 39395;

	class TaskWorldOccupyConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TaskWorldOccupyConfig_TypeDefinitionIndex)->GetStaticField(0x1E868, 2);
		}
		::System::Boolean add_; // 0x20
		::System::Byte _padding0[0x3];
		::Proto::WorldOccupyType occupyType_; // 0x24
		::System::UInt32 npcId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TaskWorldOccupyConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskWorldOccupyConfig*))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_Add()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_GET_ADD_OFFSET))(this);
		}

		::Proto::TaskWorldOccupyConfig* Clone()
		{
			return ((::Proto::TaskWorldOccupyConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::TaskWorldOccupyConfig* CreateInstance()
		{
			return ((::Proto::TaskWorldOccupyConfig*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TaskWorldOccupyConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TaskWorldOccupyConfig*))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Add(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_SET_ADD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TaskWorldOccupyConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskWorldOccupyConfig*))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TaskWorldOccupyConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TaskWorldOccupyConfig*&))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_OccupyType(::Proto::WorldOccupyType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_SET_OCCUPYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::TaskWorldOccupyConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskWorldOccupyConfig*))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_GET_NPCID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TaskWorldOccupyConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskWorldOccupyConfig*&))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldOccupyType get_OccupyType()
		{
			return ((::Proto::WorldOccupyType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIG_GET_OCCUPYTYPE_OFFSET))(this);
		}
	};
}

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

#define PROTO_NPCBEOCCUPIEDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x813FA10)
#define PROTO_NPCBEOCCUPIEDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x813F690)
#define PROTO_NPCBEOCCUPIEDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x813EFE0)
#define PROTO_NPCBEOCCUPIEDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x813F8F0)
#define PROTO_NPCBEOCCUPIEDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x813F2A0)
#define PROTO_NPCBEOCCUPIEDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x813EF30)
#define PROTO_NPCBEOCCUPIEDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x813F680)
#define PROTO_NPCBEOCCUPIEDDATA_GET_CURACTIVEOCCUPYID_OFFSET UNITYSDK_OFFSET(0x813F830)
#define PROTO_NPCBEOCCUPIEDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x813F1E0)
#define PROTO_NPCBEOCCUPIEDDATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x813FA50)
#define PROTO_NPCBEOCCUPIEDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x813FA20)
#define PROTO_NPCBEOCCUPIEDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x813F3C0)
#define PROTO_NPCBEOCCUPIEDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x813F080)
#define PROTO_NPCBEOCCUPIEDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x813F590)
#define PROTO_NPCBEOCCUPIEDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x813F310)
#define PROTO_NPCBEOCCUPIEDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x813F840)
#define PROTO_NPCBEOCCUPIEDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x813F3E0)
#define PROTO_NPCBEOCCUPIEDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x813F1B0)
#define PROTO_NPCBEOCCUPIEDDATA_SET_CURACTIVEOCCUPYID_OFFSET UNITYSDK_OFFSET(0x813F9D0)
#define PROTO_NPCBEOCCUPIEDDATA_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x813F070)
#define PROTO_NPCBEOCCUPIEDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x813F8C0)
#define PROTO_NPCBEOCCUPIEDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x813F9E0)
#define PROTO_NPCBEOCCUPIEDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x813F790)
#define PROTO_NPCBEOCCUPIEDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x813F350)
#define PROTO_NPCBEOCCUPIEDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x813F370)

namespace Proto
{
	inline static constexpr unsigned int NpcBeOccupiedData_TypeDefinitionIndex = 27820;

	class NpcBeOccupiedData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcBeOccupiedData_TypeDefinitionIndex)->GetStaticField(0x14770, 2);
		}
		::System::UInt32 curActiveOccupyId_; // 0x20
		::System::UInt32 npcId_; // 0x24

		::System::Void _ctor(::Proto::NpcBeOccupiedData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBeOccupiedData*))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcBeOccupiedData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBeOccupiedData*))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcBeOccupiedData* CreateInstance()
		{
			return ((::Proto::NpcBeOccupiedData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::NpcBeOccupiedData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBeOccupiedData*))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcBeOccupiedData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBeOccupiedData*&))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcBeOccupiedData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcBeOccupiedData*))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_CurActiveOccupyId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_GET_CURACTIVEOCCUPYID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcBeOccupiedData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcBeOccupiedData*&))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcBeOccupiedData* Clone()
		{
			return ((::Proto::NpcBeOccupiedData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_CurActiveOccupyId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_SET_CURACTIVEOCCUPYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_GET_NPCID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBEOCCUPIEDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

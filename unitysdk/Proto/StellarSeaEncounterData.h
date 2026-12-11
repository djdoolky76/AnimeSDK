#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StellarSeaEncounterType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_STELLARSEAENCOUNTERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70F1E20)
#define PROTO_STELLARSEAENCOUNTERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70F1C00)
#define PROTO_STELLARSEAENCOUNTERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x70F1920)
#define PROTO_STELLARSEAENCOUNTERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x70F2010)
#define PROTO_STELLARSEAENCOUNTERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70F1AE0)
#define PROTO_STELLARSEAENCOUNTERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70F2520)
#define PROTO_STELLARSEAENCOUNTERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x70F1E40)
#define PROTO_STELLARSEAENCOUNTERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70F1E90)
#define PROTO_STELLARSEAENCOUNTERDATA_GET_ENCOUNTERTYPE_OFFSET UNITYSDK_OFFSET(0x70F1900)
#define PROTO_STELLARSEAENCOUNTERDATA_GET_ISTIPSSHOWN_OFFSET UNITYSDK_OFFSET(0x70F2440)
#define PROTO_STELLARSEAENCOUNTERDATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x70F1910)
#define PROTO_STELLARSEAENCOUNTERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70F1E50)
#define PROTO_STELLARSEAENCOUNTERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70F1FB0)
#define PROTO_STELLARSEAENCOUNTERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70F19B0)
#define PROTO_STELLARSEAENCOUNTERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70F20A0)
#define PROTO_STELLARSEAENCOUNTERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70F1B90)
#define PROTO_STELLARSEAENCOUNTERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70F1D50)
#define PROTO_STELLARSEAENCOUNTERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70F2200)
#define PROTO_STELLARSEAENCOUNTERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70F23F0)
#define PROTO_STELLARSEAENCOUNTERDATA_SET_ENCOUNTERTYPE_OFFSET UNITYSDK_OFFSET(0x70F25D0)
#define PROTO_STELLARSEAENCOUNTERDATA_SET_ISTIPSSHOWN_OFFSET UNITYSDK_OFFSET(0x70F2430)
#define PROTO_STELLARSEAENCOUNTERDATA_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x70F1E30)
#define PROTO_STELLARSEAENCOUNTERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70F1FE0)
#define PROTO_STELLARSEAENCOUNTERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x70F1DF0)
#define PROTO_STELLARSEAENCOUNTERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x70F2450)
#define PROTO_STELLARSEAENCOUNTERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70F21B0)
#define PROTO_STELLARSEAENCOUNTERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x70F1BE0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaEncounterData_TypeDefinitionIndex = 35866;

	class StellarSeaEncounterData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaEncounterData_TypeDefinitionIndex)->GetStaticField(0x14920, 2);
		}
		::System::UInt32 npcId_; // 0x20
		::System::Boolean isTipsShown_; // 0x24
		::System::Byte _padding0[0x3];
		::Proto::StellarSeaEncounterType encounterType_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaEncounterData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaEncounterData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA__CCTOR_OFFSET))();
		}

		::Proto::StellarSeaEncounterType get_EncounterType()
		{
			return ((::Proto::StellarSeaEncounterType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_GET_ENCOUNTERTYPE_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_GET_NPCID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::StellarSeaEncounterData* CreateInstance()
		{
			return ((::Proto::StellarSeaEncounterData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StellarSeaEncounterData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaEncounterData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaEncounterData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaEncounterData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaEncounterData* Clone()
		{
			return ((::Proto::StellarSeaEncounterData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsTipsShown(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_SET_ISTIPSSHOWN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsTipsShown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_GET_ISTIPSSHOWN_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StellarSeaEncounterData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaEncounterData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_EncounterType(::Proto::StellarSeaEncounterType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaEncounterType))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_SET_ENCOUNTERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaEncounterData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaEncounterData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaEncounterData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaEncounterData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}

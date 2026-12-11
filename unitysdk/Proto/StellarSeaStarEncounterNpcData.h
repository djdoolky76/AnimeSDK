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

#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6976700)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6976C50)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x69768A0)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6976E70)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6976A80)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69767E0)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6976790)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6976950)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x6976710)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_GET_ISFIRST_OFFSET UNITYSDK_OFFSET(0x6976B30)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x6976940)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6976B70)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6976CF0)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6976390)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6976D20)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69764C0)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6976BB0)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6976510)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6976E30)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x6976930)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_SET_ISFIRST_OFFSET UNITYSDK_OFFSET(0x6976A70)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_SET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x69767A0)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6976B40)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x69767B0)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x69762C0)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6976770)
#define PROTO_STELLARSEASTARENCOUNTERNPCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6976720)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaStarEncounterNpcData_TypeDefinitionIndex = 32419;

	class StellarSeaStarEncounterNpcData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaStarEncounterNpcData_TypeDefinitionIndex)->GetStaticField(0x14B18, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::Boolean isFirst_; // 0x24
		::System::Boolean isRewardTaken_; // 0x25

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StellarSeaStarEncounterNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarEncounterNpcData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaStarEncounterNpcData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaStarEncounterNpcData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaStarEncounterNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaStarEncounterNpcData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsRewardTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_SET_ISREWARDTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaStarEncounterNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarEncounterNpcData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsRewardTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_GET_ISREWARDTAKEN_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsFirst(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_SET_ISFIRST_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StellarSeaStarEncounterNpcData* CreateInstance()
		{
			return ((::Proto::StellarSeaStarEncounterNpcData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_IsFirst()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_GET_ISFIRST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaStarEncounterNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarEncounterNpcData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StellarSeaStarEncounterNpcData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarEncounterNpcData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::StellarSeaStarEncounterNpcData* Clone()
		{
			return ((::Proto::StellarSeaStarEncounterNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARENCOUNTERNPCDATA_CLONE_OFFSET))(this);
		}
	};
}

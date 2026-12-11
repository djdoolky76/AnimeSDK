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

#define PROTO_STELLARSEAINGAMECARDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6704670)
#define PROTO_STELLARSEAINGAMECARDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6705040)
#define PROTO_STELLARSEAINGAMECARDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6704690)
#define PROTO_STELLARSEAINGAMECARDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6704F50)
#define PROTO_STELLARSEAINGAMECARDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67051A0)
#define PROTO_STELLARSEAINGAMECARDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6704C70)
#define PROTO_STELLARSEAINGAMECARDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6705180)
#define PROTO_STELLARSEAINGAMECARDATA_GET_BOOSTEDSPEED_OFFSET UNITYSDK_OFFSET(0x6705300)
#define PROTO_STELLARSEAINGAMECARDATA_GET_BOOSTSECONDS_OFFSET UNITYSDK_OFFSET(0x6705030)
#define PROTO_STELLARSEAINGAMECARDATA_GET_DEFAULTSPEED_OFFSET UNITYSDK_OFFSET(0x67047C0)
#define PROTO_STELLARSEAINGAMECARDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6705370)
#define PROTO_STELLARSEAINGAMECARDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6705120)
#define PROTO_STELLARSEAINGAMECARDATA_GET_POWERCOSTPERMETER_OFFSET UNITYSDK_OFFSET(0x6705310)
#define PROTO_STELLARSEAINGAMECARDATA_GET_POWERCOSTTOENTERSTAR_OFFSET UNITYSDK_OFFSET(0x6705320)
#define PROTO_STELLARSEAINGAMECARDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67052A0)
#define PROTO_STELLARSEAINGAMECARDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6704E20)
#define PROTO_STELLARSEAINGAMECARDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6704B30)
#define PROTO_STELLARSEAINGAMECARDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6705250)
#define PROTO_STELLARSEAINGAMECARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67044F0)
#define PROTO_STELLARSEAINGAMECARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67047D0)
#define PROTO_STELLARSEAINGAMECARDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6705330)
#define PROTO_STELLARSEAINGAMECARDATA_SET_BOOSTEDSPEED_OFFSET UNITYSDK_OFFSET(0x6705190)
#define PROTO_STELLARSEAINGAMECARDATA_SET_BOOSTSECONDS_OFFSET UNITYSDK_OFFSET(0x6705160)
#define PROTO_STELLARSEAINGAMECARDATA_SET_DEFAULTSPEED_OFFSET UNITYSDK_OFFSET(0x6705490)
#define PROTO_STELLARSEAINGAMECARDATA_SET_POWERCOSTPERMETER_OFFSET UNITYSDK_OFFSET(0x6705170)
#define PROTO_STELLARSEAINGAMECARDATA_SET_POWERCOSTTOENTERSTAR_OFFSET UNITYSDK_OFFSET(0x6704680)
#define PROTO_STELLARSEAINGAMECARDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6705000)
#define PROTO_STELLARSEAINGAMECARDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6704B00)
#define PROTO_STELLARSEAINGAMECARDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6704D50)
#define PROTO_STELLARSEAINGAMECARDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67047A0)
#define PROTO_STELLARSEAINGAMECARDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6704730)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameCarData_TypeDefinitionIndex = 31218;

	class StellarSeaInGameCarData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameCarData_TypeDefinitionIndex)->GetStaticField(0x14940, 2);
		}
		::System::Double powerCostPerMeter_; // 0x20
		::System::UInt32 boostSeconds_; // 0x28
		::System::Byte _padding0[0x4];
		::System::Double powerCostToEnterStar_; // 0x30
		::System::Double boostedSpeed_; // 0x38
		::System::Double defaultSpeed_; // 0x40

		::System::Void _ctor(::Proto::StellarSeaInGameCarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameCarData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PowerCostToEnterStar(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_SET_POWERCOSTTOENTERSTAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Double get_DefaultSpeed()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_GET_DEFAULTSPEED_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameCarData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameCarData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameCarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameCarData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StellarSeaInGameCarData* Clone()
		{
			return ((::Proto::StellarSeaInGameCarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_BoostSeconds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_GET_BOOSTSECONDS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_BoostSeconds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_SET_BOOSTSECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PowerCostPerMeter(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_SET_POWERCOSTPERMETER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameCarData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameCarData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BoostedSpeed(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_SET_BOOSTEDSPEED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StellarSeaInGameCarData* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameCarData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaInGameCarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameCarData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Double get_BoostedSpeed()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_GET_BOOSTEDSPEED_OFFSET))(this);
		}

		::System::Double get_PowerCostPerMeter()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_GET_POWERCOSTPERMETER_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameCarData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameCarData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Double get_PowerCostToEnterStar()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_GET_POWERCOSTTOENTERSTAR_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_DefaultSpeed(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARDATA_SET_DEFAULTSPEED_OFFSET))(this, E195662459BB85EA);
		}
	};
}

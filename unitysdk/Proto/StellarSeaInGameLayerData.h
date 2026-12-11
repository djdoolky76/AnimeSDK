#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CountProgress; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMELAYERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DEC060)
#define PROTO_STELLARSEAINGAMELAYERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DEBAB0)
#define PROTO_STELLARSEAINGAMELAYERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DEC200)
#define PROTO_STELLARSEAINGAMELAYERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7DEBC90)
#define PROTO_STELLARSEAINGAMELAYERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DEC070)
#define PROTO_STELLARSEAINGAMELAYERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DEC190)
#define PROTO_STELLARSEAINGAMELAYERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DEC140)
#define PROTO_STELLARSEAINGAMELAYERDATA_GET_COLLECTEDTOKENNUM_OFFSET UNITYSDK_OFFSET(0x7DEBA90)
#define PROTO_STELLARSEAINGAMELAYERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DEBF10)
#define PROTO_STELLARSEAINGAMELAYERDATA_GET_DRIFTDROPPROGRESS_OFFSET UNITYSDK_OFFSET(0x7DECB70)
#define PROTO_STELLARSEAINGAMELAYERDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x7DECB90)
#define PROTO_STELLARSEAINGAMELAYERDATA_GET_ISVISITED_OFFSET UNITYSDK_OFFSET(0x7DECB80)
#define PROTO_STELLARSEAINGAMELAYERDATA_GET_NEXTLAYERCARLEVELBAR_OFFSET UNITYSDK_OFFSET(0x7DECF10)
#define PROTO_STELLARSEAINGAMELAYERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DEC4B0)
#define PROTO_STELLARSEAINGAMELAYERDATA_GET_VISITEDSTARPROGRESS_OFFSET UNITYSDK_OFFSET(0x7DEC4F0)
#define PROTO_STELLARSEAINGAMELAYERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DECDE0)
#define PROTO_STELLARSEAINGAMELAYERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DEC900)
#define PROTO_STELLARSEAINGAMELAYERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DEBD70)
#define PROTO_STELLARSEAINGAMELAYERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DEBEC0)
#define PROTO_STELLARSEAINGAMELAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DECBA0)
#define PROTO_STELLARSEAINGAMELAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DEC500)
#define PROTO_STELLARSEAINGAMELAYERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DEC150)
#define PROTO_STELLARSEAINGAMELAYERDATA_SET_COLLECTEDTOKENNUM_OFFSET UNITYSDK_OFFSET(0x7DECF50)
#define PROTO_STELLARSEAINGAMELAYERDATA_SET_DRIFTDROPPROGRESS_OFFSET UNITYSDK_OFFSET(0x7DECB60)
#define PROTO_STELLARSEAINGAMELAYERDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x7DECF60)
#define PROTO_STELLARSEAINGAMELAYERDATA_SET_ISVISITED_OFFSET UNITYSDK_OFFSET(0x7DECB50)
#define PROTO_STELLARSEAINGAMELAYERDATA_SET_NEXTLAYERCARLEVELBAR_OFFSET UNITYSDK_OFFSET(0x7DEC4A0)
#define PROTO_STELLARSEAINGAMELAYERDATA_SET_VISITEDSTARPROGRESS_OFFSET UNITYSDK_OFFSET(0x7DEBAA0)
#define PROTO_STELLARSEAINGAMELAYERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DECF20)
#define PROTO_STELLARSEAINGAMELAYERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DEC030)
#define PROTO_STELLARSEAINGAMELAYERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DEC3D0)
#define PROTO_STELLARSEAINGAMELAYERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DEBE40)
#define PROTO_STELLARSEAINGAMELAYERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7DEC120)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameLayerData_TypeDefinitionIndex = 39360;

	class StellarSeaInGameLayerData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameLayerData_TypeDefinitionIndex)->GetStaticField(0x14988, 2);
		}
		::Proto::CountProgress* visitedStarProgress_; // 0x20
		::Proto::CountProgress* driftDropProgress_; // 0x28
		::System::UInt32 nextLayerCarLevelBar_; // 0x30
		::System::UInt32 collectedTokenNum_; // 0x34
		::System::UInt32 id_; // 0x38
		::System::Boolean isVisited_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameLayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameLayerData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CollectedTokenNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_GET_COLLECTEDTOKENNUM_OFFSET))(this);
		}

		::System::Void set_VisitedStarProgress(::Proto::CountProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_SET_VISITEDSTARPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::StellarSeaInGameLayerData* Clone()
		{
			return ((::Proto::StellarSeaInGameLayerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameLayerData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameLayerData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StellarSeaInGameLayerData* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameLayerData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameLayerData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameLayerData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameLayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameLayerData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NextLayerCarLevelBar(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_SET_NEXTLAYERCARLEVELBAR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_GET_PARSER_OFFSET))();
		}

		::Proto::CountProgress* get_VisitedStarProgress()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_GET_VISITEDSTARPROGRESS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::StellarSeaInGameLayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameLayerData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsVisited(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_SET_ISVISITED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DriftDropProgress(::Proto::CountProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_SET_DRIFTDROPPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CountProgress* get_DriftDropProgress()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_GET_DRIFTDROPPROGRESS_OFFSET))(this);
		}

		::System::Boolean get_IsVisited()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_GET_ISVISITED_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_GET_ID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameLayerData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameLayerData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_NextLayerCarLevelBar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_GET_NEXTLAYERCARLEVELBAR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CollectedTokenNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_SET_COLLECTEDTOKENNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}
	};
}

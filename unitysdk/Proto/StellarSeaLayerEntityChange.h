#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaActiveStarEntityData; }
namespace Proto { class StellarSeaGateEntityData; }
namespace Proto { class StellarSeaStationEntityData; }
namespace System { class String; }

#define PROTO_STELLARSEALAYERENTITYCHANGE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D326D0)
#define PROTO_STELLARSEALAYERENTITYCHANGE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D315D0)
#define PROTO_STELLARSEALAYERENTITYCHANGE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D312F0)
#define PROTO_STELLARSEALAYERENTITYCHANGE_CLONE_OFFSET UNITYSDK_OFFSET(0x6D32570)
#define PROTO_STELLARSEALAYERENTITYCHANGE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D32720)
#define PROTO_STELLARSEALAYERENTITYCHANGE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D318D0)
#define PROTO_STELLARSEALAYERENTITYCHANGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D32160)
#define PROTO_STELLARSEALAYERENTITYCHANGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D31740)
#define PROTO_STELLARSEALAYERENTITYCHANGE_GET_LAYERID_OFFSET UNITYSDK_OFFSET(0x6D32810)
#define PROTO_STELLARSEALAYERENTITYCHANGE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D32020)
#define PROTO_STELLARSEALAYERENTITYCHANGE_GET_REMOVEDGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6D32820)
#define PROTO_STELLARSEALAYERENTITYCHANGE_GET_UPSERTEDGATELIST_OFFSET UNITYSDK_OFFSET(0x6D312E0)
#define PROTO_STELLARSEALAYERENTITYCHANGE_GET_UPSERTEDSTARLIST_OFFSET UNITYSDK_OFFSET(0x6D312D0)
#define PROTO_STELLARSEALAYERENTITYCHANGE_GET_UPSERTEDSTATIONLIST_OFFSET UNITYSDK_OFFSET(0x6D31730)
#define PROTO_STELLARSEALAYERENTITYCHANGE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D32060)
#define PROTO_STELLARSEALAYERENTITYCHANGE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D31EF0)
#define PROTO_STELLARSEALAYERENTITYCHANGE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D31860)
#define PROTO_STELLARSEALAYERENTITYCHANGE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D327C0)
#define PROTO_STELLARSEALAYERENTITYCHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D310F0)
#define PROTO_STELLARSEALAYERENTITYCHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D32170)
#define PROTO_STELLARSEALAYERENTITYCHANGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D326E0)
#define PROTO_STELLARSEALAYERENTITYCHANGE_SET_LAYERID_OFFSET UNITYSDK_OFFSET(0x6D326C0)
#define PROTO_STELLARSEALAYERENTITYCHANGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D32830)
#define PROTO_STELLARSEALAYERENTITYCHANGE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D32AA0)
#define PROTO_STELLARSEALAYERENTITYCHANGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D32860)
#define PROTO_STELLARSEALAYERENTITYCHANGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D32600)
#define PROTO_STELLARSEALAYERENTITYCHANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x6D32320)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaLayerEntityChange_TypeDefinitionIndex = 34414;

	class StellarSeaLayerEntityChange : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_removedGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityChange_TypeDefinitionIndex)->GetStaticField(0x149F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaActiveStarEntityData*>** StaticGet__repeated_upsertedStarList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaActiveStarEntityData*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityChange_TypeDefinitionIndex)->GetStaticField(0x14A00, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaGateEntityData*>** StaticGet__repeated_upsertedGateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaGateEntityData*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityChange_TypeDefinitionIndex)->GetStaticField(0x14A08, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityChange_TypeDefinitionIndex)->GetStaticField(0x14A10, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaStationEntityData*>** StaticGet__repeated_upsertedStationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaStationEntityData*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityChange_TypeDefinitionIndex)->GetStaticField(0x14A18, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaActiveStarEntityData*>* upsertedStarList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* removedGuidList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStationEntityData*>* upsertedStationList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaGateEntityData*>* upsertedGateList_; // 0x38
		::System::UInt32 layerId_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaLayerEntityChange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityChange*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaActiveStarEntityData*>* get_UpsertedStarList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaActiveStarEntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_GET_UPSERTEDSTARLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaGateEntityData*>* get_UpsertedGateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaGateEntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_GET_UPSERTEDGATELIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStationEntityData*>* get_UpsertedStationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStationEntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_GET_UPSERTEDSTATIONLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::StellarSeaLayerEntityChange*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityChange*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaLayerEntityChange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityChange*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::StellarSeaLayerEntityChange* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaLayerEntityChange*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaLayerEntityChange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityChange*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StellarSeaLayerEntityChange* Clone()
		{
			return ((::Proto::StellarSeaLayerEntityChange*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_CLONE_OFFSET))(this);
		}

		::System::Void set_LayerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_SET_LAYERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::StellarSeaLayerEntityChange* CreateInstance()
		{
			return ((::Proto::StellarSeaLayerEntityChange*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_LayerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_GET_LAYERID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_RemovedGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_GET_REMOVEDGUIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaLayerEntityChange*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaLayerEntityChange*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYCHANGE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

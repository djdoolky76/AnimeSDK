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
namespace Proto { class CarCustomizationData; }
namespace Proto { class ItemParams; }
namespace Proto { class Uint32Pair; }
namespace System { class String; }

#define PROTO_CARDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D06B30)
#define PROTO_CARDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D07850)
#define PROTO_CARDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D07360)
#define PROTO_CARDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6D08000)
#define PROTO_CARDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D07610)
#define PROTO_CARDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D06CE0)
#define PROTO_CARDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D07FF0)
#define PROTO_CARDATA_GET_COSTS_OFFSET UNITYSDK_OFFSET(0x6D07A50)
#define PROTO_CARDATA_GET_CUSTOMIZATIONLIST_OFFSET UNITYSDK_OFFSET(0x6D07FE0)
#define PROTO_CARDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D06B70)
#define PROTO_CARDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x6D07150)
#define PROTO_CARDATA_GET_ISBOUGHT_OFFSET UNITYSDK_OFFSET(0x6D08050)
#define PROTO_CARDATA_GET_ISDELIVERED_OFFSET UNITYSDK_OFFSET(0x6D068A0)
#define PROTO_CARDATA_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6D07600)
#define PROTO_CARDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D07800)
#define PROTO_CARDATA_GET_PENDINGCUSTOMIZATIONINDEXLIST_OFFSET UNITYSDK_OFFSET(0x6D07DF0)
#define PROTO_CARDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D07E00)
#define PROTO_CARDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D069F0)
#define PROTO_CARDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D06C90)
#define PROTO_CARDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D077C0)
#define PROTO_CARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D07BA0)
#define PROTO_CARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D08090)
#define PROTO_CARDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D06B40)
#define PROTO_CARDATA_SET_COSTS_OFFSET UNITYSDK_OFFSET(0x6D07FD0)
#define PROTO_CARDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x6D07B90)
#define PROTO_CARDATA_SET_ISBOUGHT_OFFSET UNITYSDK_OFFSET(0x6D06B20)
#define PROTO_CARDATA_SET_ISDELIVERED_OFFSET UNITYSDK_OFFSET(0x6D07840)
#define PROTO_CARDATA_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6D07830)
#define PROTO_CARDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D07120)
#define PROTO_CARDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D08060)
#define PROTO_CARDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D07A60)
#define PROTO_CARDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D07160)
#define PROTO_CARDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6D068B0)

namespace Proto
{
	inline static constexpr unsigned int CarData_TypeDefinitionIndex = 34341;

	class CarData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CarData_TypeDefinitionIndex)->GetStaticField(0x18710, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CarCustomizationData*>** StaticGet__repeated_customizationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CarCustomizationData*>**)Il2CppClass::FromTypeDefinitionIndex(CarData_TypeDefinitionIndex)->GetStaticField(0x18718, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Uint32Pair*>** StaticGet__repeated_pendingCustomizationIndexList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Uint32Pair*>**)Il2CppClass::FromTypeDefinitionIndex(CarData_TypeDefinitionIndex)->GetStaticField(0x18720, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CarCustomizationData*>* customizationList_; // 0x20
		::Proto::ItemParams* costs_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Uint32Pair*>* pendingCustomizationIndexList_; // 0x30
		::System::UInt32 id_; // 0x38
		::System::UInt32 ownerUid_; // 0x3C
		::System::Boolean isBought_; // 0x40
		::System::Boolean isDelivered_; // 0x41

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarData*))((::PBYTE)hIl2Cpp + PROTO_CARDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CARDATA__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsDelivered()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATA_GET_ISDELIVERED_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CARDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsBought(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CARDATA_SET_ISBOUGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CARDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CARDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::CarData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarData*&))((::PBYTE)hIl2Cpp + PROTO_CARDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATA_GET_ID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarData*))((::PBYTE)hIl2Cpp + PROTO_CARDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATA_GET_OWNERUID_OFFSET))(this);
		}

		static ::Proto::CarData* CreateInstance()
		{
			return ((::Proto::CarData*(*)())((::PBYTE)hIl2Cpp + PROTO_CARDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CARDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CARDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CARDATA_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsDelivered(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CARDATA_SET_ISDELIVERED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ItemParams* get_Costs()
		{
			return ((::Proto::ItemParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATA_GET_COSTS_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CARDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CarData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CarData*&))((::PBYTE)hIl2Cpp + PROTO_CARDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Uint32Pair*>* get_PendingCustomizationIndexList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Uint32Pair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATA_GET_PENDINGCUSTOMIZATIONINDEXLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarData*))((::PBYTE)hIl2Cpp + PROTO_CARDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Costs(::Proto::ItemParams* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParams*))((::PBYTE)hIl2Cpp + PROTO_CARDATA_SET_COSTS_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CarCustomizationData*>* get_CustomizationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CarCustomizationData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATA_GET_CUSTOMIZATIONLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CarData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CarData*))((::PBYTE)hIl2Cpp + PROTO_CARDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CarData* Clone()
		{
			return ((::Proto::CarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsBought()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATA_GET_ISBOUGHT_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CARDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

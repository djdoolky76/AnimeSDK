#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/PushToWarehouseReq_Types_PushMedium.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PUSHTOWAREHOUSEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D3E4D0)
#define PROTO_PUSHTOWAREHOUSEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D3F080)
#define PROTO_PUSHTOWAREHOUSEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D3E9B0)
#define PROTO_PUSHTOWAREHOUSEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D3E680)
#define PROTO_PUSHTOWAREHOUSEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D3ECA0)
#define PROTO_PUSHTOWAREHOUSEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D3E810)
#define PROTO_PUSHTOWAREHOUSEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D3EF50)
#define PROTO_PUSHTOWAREHOUSEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D3EE30)
#define PROTO_PUSHTOWAREHOUSEREQ_GET_GUIDCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x6D3E540)
#define PROTO_PUSHTOWAREHOUSEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D3E4E0)
#define PROTO_PUSHTOWAREHOUSEREQ_GET_PICKUPTEMPITEMGUID_OFFSET UNITYSDK_OFFSET(0x6D3E530)
#define PROTO_PUSHTOWAREHOUSEREQ_GET_PUSHMEDIUM_OFFSET UNITYSDK_OFFSET(0x6D3E520)
#define PROTO_PUSHTOWAREHOUSEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D3F3B0)
#define PROTO_PUSHTOWAREHOUSEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D3E550)
#define PROTO_PUSHTOWAREHOUSEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D3E710)
#define PROTO_PUSHTOWAREHOUSEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D3EDA0)
#define PROTO_PUSHTOWAREHOUSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D3EF60)
#define PROTO_PUSHTOWAREHOUSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D3EAD0)
#define PROTO_PUSHTOWAREHOUSEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D3EDF0)
#define PROTO_PUSHTOWAREHOUSEREQ_SET_PICKUPTEMPITEMGUID_OFFSET UNITYSDK_OFFSET(0x6D3F260)
#define PROTO_PUSHTOWAREHOUSEREQ_SET_PUSHMEDIUM_OFFSET UNITYSDK_OFFSET(0x6D3EA60)
#define PROTO_PUSHTOWAREHOUSEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D3F050)
#define PROTO_PUSHTOWAREHOUSEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D3F270)
#define PROTO_PUSHTOWAREHOUSEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D3F2A0)
#define PROTO_PUSHTOWAREHOUSEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D3EA70)
#define PROTO_PUSHTOWAREHOUSEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D3E780)

namespace Proto
{
	inline static constexpr unsigned int PushToWarehouseReq_TypeDefinitionIndex = 34448;

	class PushToWarehouseReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_guidCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PushToWarehouseReq_TypeDefinitionIndex)->GetStaticField(0x1A908, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PushToWarehouseReq_TypeDefinitionIndex)->GetStaticField(0x1A910, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* guidCountMap_; // 0x20
		::Proto::PushToWarehouseReq_Types_PushMedium pushMedium_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 pickupTempItemGuid_; // 0x30

		::System::Void _ctor(::Proto::PushToWarehouseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PushToWarehouseReq*))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_GET_PARSER_OFFSET))();
		}

		::Proto::PushToWarehouseReq_Types_PushMedium get_PushMedium()
		{
			return ((::Proto::PushToWarehouseReq_Types_PushMedium(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_GET_PUSHMEDIUM_OFFSET))(this);
		}

		::System::UInt64 get_PickupTempItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_GET_PICKUPTEMPITEMGUID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* get_GuidCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_GET_GUIDCOUNTMAP_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PushToWarehouseReq* Clone()
		{
			return ((::Proto::PushToWarehouseReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PushToWarehouseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PushToWarehouseReq*))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PushMedium(::Proto::PushToWarehouseReq_Types_PushMedium E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PushToWarehouseReq_Types_PushMedium))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_SET_PUSHMEDIUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::PushToWarehouseReq* CreateInstance()
		{
			return ((::Proto::PushToWarehouseReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PushToWarehouseReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PushToWarehouseReq*))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_PickupTempItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_SET_PICKUPTEMPITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PushToWarehouseReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PushToWarehouseReq*&))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::PushToWarehouseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PushToWarehouseReq*))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PushToWarehouseReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PushToWarehouseReq*&))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}

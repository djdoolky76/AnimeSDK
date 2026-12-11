#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7510FA0)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x75113D0)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_CLEAR_OFFSET UNITYSDK_OFFSET(0x7510CC0)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_CLONE_OFFSET UNITYSDK_OFFSET(0x750BEE0)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x750D730)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7510B40)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_EQUALS_OFFSET UNITYSDK_OFFSET(0x7511170)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_GET_DEPOSITMATERIALSMAP_OFFSET UNITYSDK_OFFSET(0x7511120)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7510EC0)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_GET_DISCOUNTID_OFFSET UNITYSDK_OFFSET(0x7511150)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_GET_ORDERTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7511130)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7510E90)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7511560)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x750D870)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x75110B0)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7510D70)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7511690)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x75111E0)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7510F70)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_SET_DISCOUNTID_OFFSET UNITYSDK_OFFSET(0x7511160)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_SET_ORDERTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7511140)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7511180)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_WRITETO_OFFSET UNITYSDK_OFFSET(0x75111B0)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x7511760)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7510FB0)
#define PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER__CTOR_OFFSET UNITYSDK_OFFSET(0x7510DC0)

namespace Proto
{
	inline static constexpr unsigned int HouseOrder_Types_DepositingOrder_TypeDefinitionIndex = 37896;

	class HouseOrder_Types_DepositingOrder : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_depositMaterialsMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HouseOrder_Types_DepositingOrder_TypeDefinitionIndex)->GetStaticField(0x1C9E0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HouseOrder_Types_DepositingOrder_TypeDefinitionIndex)->GetStaticField(0x1C9E8, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* depositMaterialsMap_; // 0x20
		::System::Int64 orderTimestamp_; // 0x28
		::System::UInt32 discountId_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HouseOrder_Types_DepositingOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_DepositingOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::HouseOrder_Types_DepositingOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_DepositingOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::HouseOrder_Types_DepositingOrder* CreateInstance()
		{
			return ((::Proto::HouseOrder_Types_DepositingOrder*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::HouseOrder_Types_DepositingOrder*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HouseOrder_Types_DepositingOrder*&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HouseOrder_Types_DepositingOrder* Clone()
		{
			return ((::Proto::HouseOrder_Types_DepositingOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HouseOrder_Types_DepositingOrder*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_DepositingOrder*&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_DepositMaterialsMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_GET_DEPOSITMATERIALSMAP_OFFSET))(this);
		}

		::System::Int64 get_OrderTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_GET_ORDERTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_OrderTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_SET_ORDERTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DiscountId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_GET_DISCOUNTID_OFFSET))(this);
		}

		::System::Void set_DiscountId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_SET_DISCOUNTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::HouseOrder_Types_DepositingOrder* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HouseOrder_Types_DepositingOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HouseOrder_Types_DepositingOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_DepositingOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_DEPOSITINGORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

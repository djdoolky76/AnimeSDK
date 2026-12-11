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

#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x750FFB0)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7510550)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_CLEAR_OFFSET UNITYSDK_OFFSET(0x750FCE0)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_CLONE_OFFSET UNITYSDK_OFFSET(0x750BE40)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x750D5B0)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x750FB50)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_EQUALS_OFFSET UNITYSDK_OFFSET(0x75101B0)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x750FED0)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_GET_DISCOUNTID_OFFSET UNITYSDK_OFFSET(0x7510120)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_GET_ISHAVEREAD_OFFSET UNITYSDK_OFFSET(0x7510140)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x750FEA0)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_GET_PURCHASESAVEDITEMMAP_OFFSET UNITYSDK_OFFSET(0x75101A0)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_GET_RELEASETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7510160)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_GET_UNLOCKTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7510180)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x75107C0)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x750D6D0)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x75100D0)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x750FD90)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x75108F0)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7510220)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x750FF80)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_SET_DISCOUNTID_OFFSET UNITYSDK_OFFSET(0x7510130)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_SET_ISHAVEREAD_OFFSET UNITYSDK_OFFSET(0x7510150)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_SET_RELEASETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7510170)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_SET_UNLOCKTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7510190)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x75101C0)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER_WRITETO_OFFSET UNITYSDK_OFFSET(0x75101F0)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x7510A00)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x750FFC0)
#define PROTO_HOUSEORDER_TYPES_UNLOCKORDER__CTOR_OFFSET UNITYSDK_OFFSET(0x750FDD0)

namespace Proto
{
	inline static constexpr unsigned int HouseOrder_Types_UnlockOrder_TypeDefinitionIndex = 37894;

	class HouseOrder_Types_UnlockOrder : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HouseOrder_Types_UnlockOrder_TypeDefinitionIndex)->GetStaticField(0x1C9F8, 2);
		}
		static ::System::Object** StaticGet__map_purchaseSavedItemMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HouseOrder_Types_UnlockOrder_TypeDefinitionIndex)->GetStaticField(0x1CA00, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* purchaseSavedItemMap_; // 0x20
		::System::Boolean isHaveRead_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 discountId_; // 0x2C
		::System::Int64 releaseTimestamp_; // 0x30
		::System::Int64 unlockTimestamp_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HouseOrder_Types_UnlockOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_UnlockOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::HouseOrder_Types_UnlockOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_UnlockOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::HouseOrder_Types_UnlockOrder* CreateInstance()
		{
			return ((::Proto::HouseOrder_Types_UnlockOrder*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::HouseOrder_Types_UnlockOrder*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HouseOrder_Types_UnlockOrder*&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HouseOrder_Types_UnlockOrder* Clone()
		{
			return ((::Proto::HouseOrder_Types_UnlockOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HouseOrder_Types_UnlockOrder*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_UnlockOrder*&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_DiscountId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_GET_DISCOUNTID_OFFSET))(this);
		}

		::System::Void set_DiscountId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_SET_DISCOUNTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsHaveRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_GET_ISHAVEREAD_OFFSET))(this);
		}

		::System::Void set_IsHaveRead(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_SET_ISHAVEREAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_ReleaseTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_GET_RELEASETIMESTAMP_OFFSET))(this);
		}

		::System::Void set_ReleaseTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_SET_RELEASETIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_UnlockTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_GET_UNLOCKTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_UnlockTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_SET_UNLOCKTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_PurchaseSavedItemMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_GET_PURCHASESAVEDITEMMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::HouseOrder_Types_UnlockOrder* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HouseOrder_Types_UnlockOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HouseOrder_Types_UnlockOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_UnlockOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_UNLOCKORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

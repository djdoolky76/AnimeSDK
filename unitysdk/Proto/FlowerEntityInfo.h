#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FlowerWaterSourceType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_FLOWERENTITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x724DE90)
#define PROTO_FLOWERENTITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x724D6D0)
#define PROTO_FLOWERENTITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x724D600)
#define PROTO_FLOWERENTITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x724E0D0)
#define PROTO_FLOWERENTITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x724DD70)
#define PROTO_FLOWERENTITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x724D8D0)
#define PROTO_FLOWERENTITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x724DE40)
#define PROTO_FLOWERENTITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x724D2F0)
#define PROTO_FLOWERENTITYINFO_GET_GUESTUIDLIST_OFFSET UNITYSDK_OFFSET(0x724E060)
#define PROTO_FLOWERENTITYINFO_GET_ISHARVESTED_OFFSET UNITYSDK_OFFSET(0x724DE50)
#define PROTO_FLOWERENTITYINFO_GET_ISWATEREDTODAY_OFFSET UNITYSDK_OFFSET(0x724E0C0)
#define PROTO_FLOWERENTITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x724D850)
#define PROTO_FLOWERENTITYINFO_GET_WATERSOURCEMASK_OFFSET UNITYSDK_OFFSET(0x724DFB0)
#define PROTO_FLOWERENTITYINFO_GET_WATERSOURCETYPE_OFFSET UNITYSDK_OFFSET(0x724E070)
#define PROTO_FLOWERENTITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x724DCA0)
#define PROTO_FLOWERENTITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x724D4D0)
#define PROTO_FLOWERENTITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x724D880)
#define PROTO_FLOWERENTITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x724D490)
#define PROTO_FLOWERENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x724DEA0)
#define PROTO_FLOWERENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x724D9E0)
#define PROTO_FLOWERENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x724D2C0)
#define PROTO_FLOWERENTITYINFO_SET_ISHARVESTED_OFFSET UNITYSDK_OFFSET(0x724E080)
#define PROTO_FLOWERENTITYINFO_SET_ISWATEREDTODAY_OFFSET UNITYSDK_OFFSET(0x724DC90)
#define PROTO_FLOWERENTITYINFO_SET_WATERSOURCEMASK_OFFSET UNITYSDK_OFFSET(0x724DE20)
#define PROTO_FLOWERENTITYINFO_SET_WATERSOURCETYPE_OFFSET UNITYSDK_OFFSET(0x724DE30)
#define PROTO_FLOWERENTITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x724E090)
#define PROTO_FLOWERENTITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x724DE60)
#define PROTO_FLOWERENTITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x724D3B0)
#define PROTO_FLOWERENTITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x724DFC0)
#define PROTO_FLOWERENTITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x724DD00)

namespace Proto
{
	inline static constexpr unsigned int FlowerEntityInfo_TypeDefinitionIndex = 36690;

	class FlowerEntityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FlowerEntityInfo_TypeDefinitionIndex)->GetStaticField(0x19720, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_guestUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(FlowerEntityInfo_TypeDefinitionIndex)->GetStaticField(0x19728, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* guestUidList_; // 0x20
		::Proto::FlowerWaterSourceType waterSourceType_; // 0x28
		::System::UInt32 waterSourceMask_; // 0x2C
		::System::Boolean isWateredToday_; // 0x30
		::System::Boolean isHarvested_; // 0x31

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FlowerEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowerEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FlowerEntityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FlowerEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::FlowerEntityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowerEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsWateredToday(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_SET_ISWATEREDTODAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::FlowerEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowerEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::FlowerEntityInfo* CreateInstance()
		{
			return ((::Proto::FlowerEntityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_WaterSourceMask(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_SET_WATERSOURCEMASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WaterSourceType(::Proto::FlowerWaterSourceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowerWaterSourceType))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_SET_WATERSOURCETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FlowerEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FlowerEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsHarvested()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_GET_ISHARVESTED_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::FlowerEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowerEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_WaterSourceMask()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_GET_WATERSOURCEMASK_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_GuestUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_GET_GUESTUIDLIST_OFFSET))(this);
		}

		::Proto::FlowerWaterSourceType get_WaterSourceType()
		{
			return ((::Proto::FlowerWaterSourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_GET_WATERSOURCETYPE_OFFSET))(this);
		}

		::System::Void set_IsHarvested(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_SET_ISHARVESTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsWateredToday()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_GET_ISWATEREDTODAY_OFFSET))(this);
		}

		::Proto::FlowerEntityInfo* Clone()
		{
			return ((::Proto::FlowerEntityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWERENTITYINFO_CLONE_OFFSET))(this);
		}
	};
}

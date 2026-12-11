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
namespace Proto { class HairDyeItemIdCount; }
namespace System { class String; }

#define PROTO_HAIRDYEGRADIENTFLOWERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x697D4F0)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x697D150)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x697CFF0)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x697DD40)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x697D780)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x697D500)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x697CEA0)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x697D430)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x697CD80)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_GET_FLOWERITEMLIST_OFFSET UNITYSDK_OFFSET(0x697DCF0)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_GET_HAIRID_OFFSET UNITYSDK_OFFSET(0x697D2F0)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x697DD00)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x697D440)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x697CEC0)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x697DC80)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x697D910)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x697D970)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x697DA60)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x697CD40)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_SET_COLORID_OFFSET UNITYSDK_OFFSET(0x697CEB0)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_SET_HAIRID_OFFSET UNITYSDK_OFFSET(0x697D960)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x697D2C0)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x697D4C0)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x697D300)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x697CBF0)
#define PROTO_HAIRDYEGRADIENTFLOWERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x697CB20)

namespace Proto
{
	inline static constexpr unsigned int HairDyeGradientFlowerReq_TypeDefinitionIndex = 32438;

	class HairDyeGradientFlowerReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::HairDyeItemIdCount*>** StaticGet__repeated_flowerItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::HairDyeItemIdCount*>**)Il2CppClass::FromTypeDefinitionIndex(HairDyeGradientFlowerReq_TypeDefinitionIndex)->GetStaticField(0x18368, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeGradientFlowerReq_TypeDefinitionIndex)->GetStaticField(0x18370, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairDyeItemIdCount*>* flowerItemList_; // 0x20
		::System::UInt32 hairId_; // 0x28
		::System::UInt32 colorId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HairDyeGradientFlowerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientFlowerReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::HairDyeGradientFlowerReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeGradientFlowerReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_SET_COLORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_HairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_GET_HAIRID_OFFSET))(this);
		}

		::System::UInt32 get_ColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_GET_COLORID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::HairDyeGradientFlowerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientFlowerReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeGradientFlowerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientFlowerReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::HairDyeGradientFlowerReq* CreateInstance()
		{
			return ((::Proto::HairDyeGradientFlowerReq*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeGradientFlowerReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeGradientFlowerReq*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_HairId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_SET_HAIRID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::HairDyeGradientFlowerReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientFlowerReq*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairDyeItemIdCount*>* get_FlowerItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairDyeItemIdCount*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_GET_FLOWERITEMLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_GET_PARSER_OFFSET))();
		}

		::Proto::HairDyeGradientFlowerReq* Clone()
		{
			return ((::Proto::HairDyeGradientFlowerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERREQ_CLONE_OFFSET))(this);
		}
	};
}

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

#define PROTO_HAIRDYESOLIDFLOWERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6631AB0)
#define PROTO_HAIRDYESOLIDFLOWERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6631BF0)
#define PROTO_HAIRDYESOLIDFLOWERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x66316D0)
#define PROTO_HAIRDYESOLIDFLOWERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6632540)
#define PROTO_HAIRDYESOLIDFLOWERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6631EB0)
#define PROTO_HAIRDYESOLIDFLOWERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66322C0)
#define PROTO_HAIRDYESOLIDFLOWERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6631D60)
#define PROTO_HAIRDYESOLIDFLOWERREQ_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x6632190)
#define PROTO_HAIRDYESOLIDFLOWERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6631AC0)
#define PROTO_HAIRDYESOLIDFLOWERREQ_GET_FLOWERITEMLIST_OFFSET UNITYSDK_OFFSET(0x6632730)
#define PROTO_HAIRDYESOLIDFLOWERREQ_GET_HAIRID_OFFSET UNITYSDK_OFFSET(0x6631BE0)
#define PROTO_HAIRDYESOLIDFLOWERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6632740)
#define PROTO_HAIRDYESOLIDFLOWERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66326B0)
#define PROTO_HAIRDYESOLIDFLOWERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66315A0)
#define PROTO_HAIRDYESOLIDFLOWERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66325D0)
#define PROTO_HAIRDYESOLIDFLOWERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6631830)
#define PROTO_HAIRDYESOLIDFLOWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66321A0)
#define PROTO_HAIRDYESOLIDFLOWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6631880)
#define PROTO_HAIRDYESOLIDFLOWERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6632670)
#define PROTO_HAIRDYESOLIDFLOWERREQ_SET_COLORID_OFFSET UNITYSDK_OFFSET(0x6631AA0)
#define PROTO_HAIRDYESOLIDFLOWERREQ_SET_HAIRID_OFFSET UNITYSDK_OFFSET(0x6631EA0)
#define PROTO_HAIRDYESOLIDFLOWERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6632290)
#define PROTO_HAIRDYESOLIDFLOWERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6632640)
#define PROTO_HAIRDYESOLIDFLOWERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6631D70)
#define PROTO_HAIRDYESOLIDFLOWERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6632040)
#define PROTO_HAIRDYESOLIDFLOWERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x66314D0)

namespace Proto
{
	inline static constexpr unsigned int HairDyeSolidFlowerReq_TypeDefinitionIndex = 30771;

	class HairDyeSolidFlowerReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeSolidFlowerReq_TypeDefinitionIndex)->GetStaticField(0x15A38, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::HairDyeItemIdCount*>** StaticGet__repeated_flowerItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::HairDyeItemIdCount*>**)Il2CppClass::FromTypeDefinitionIndex(HairDyeSolidFlowerReq_TypeDefinitionIndex)->GetStaticField(0x15A40, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairDyeItemIdCount*>* flowerItemList_; // 0x20
		::System::UInt32 colorId_; // 0x28
		::System::UInt32 hairId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::HairDyeSolidFlowerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidFlowerReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeSolidFlowerReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeSolidFlowerReq*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_SET_COLORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_HairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_GET_HAIRID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::HairDyeSolidFlowerReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeSolidFlowerReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HairId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_SET_HAIRID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::HairDyeSolidFlowerReq* CreateInstance()
		{
			return ((::Proto::HairDyeSolidFlowerReq*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_GET_COLORID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeSolidFlowerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidFlowerReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::HairDyeSolidFlowerReq* Clone()
		{
			return ((::Proto::HairDyeSolidFlowerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::HairDyeSolidFlowerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidFlowerReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::HairDyeSolidFlowerReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidFlowerReq*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairDyeItemIdCount*>* get_FlowerItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairDyeItemIdCount*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_GET_FLOWERITEMLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ_GET_PARSER_OFFSET))();
		}
	};
}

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
namespace Proto { class FurnitureRegionDyeingInfo; }
namespace System { class String; }

#define PROTO_ITEMFURNITUREDYEINGINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A955A0)
#define PROTO_ITEMFURNITUREDYEINGINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A954B0)
#define PROTO_ITEMFURNITUREDYEINGINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A95030)
#define PROTO_ITEMFURNITUREDYEINGINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6A94DC0)
#define PROTO_ITEMFURNITUREDYEINGINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A94BB0)
#define PROTO_ITEMFURNITUREDYEINGINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A95160)
#define PROTO_ITEMFURNITUREDYEINGINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A94DB0)
#define PROTO_ITEMFURNITUREDYEINGINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A95700)
#define PROTO_ITEMFURNITUREDYEINGINFO_GET_FURNITUREREGIONDYEINGINFOLIST_OFFSET UNITYSDK_OFFSET(0x6A94B30)
#define PROTO_ITEMFURNITUREDYEINGINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A94F60)
#define PROTO_ITEMFURNITUREDYEINGINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A94B40)
#define PROTO_ITEMFURNITUREDYEINGINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A94A00)
#define PROTO_ITEMFURNITUREDYEINGINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A94E10)
#define PROTO_ITEMFURNITUREDYEINGINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A94CC0)
#define PROTO_ITEMFURNITUREDYEINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A94F90)
#define PROTO_ITEMFURNITUREDYEINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A95520)
#define PROTO_ITEMFURNITUREDYEINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A956D0)
#define PROTO_ITEMFURNITUREDYEINGINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A957C0)
#define PROTO_ITEMFURNITUREDYEINGINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A956A0)
#define PROTO_ITEMFURNITUREDYEINGINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A955B0)
#define PROTO_ITEMFURNITUREDYEINGINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A94D00)
#define PROTO_ITEMFURNITUREDYEINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6A94E60)

namespace Proto
{
	inline static constexpr unsigned int ItemFurnitureDyeingInfo_TypeDefinitionIndex = 33172;

	class ItemFurnitureDyeingInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemFurnitureDyeingInfo_TypeDefinitionIndex)->GetStaticField(0x191C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FurnitureRegionDyeingInfo*>** StaticGet__repeated_furnitureRegionDyeingInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FurnitureRegionDyeingInfo*>**)Il2CppClass::FromTypeDefinitionIndex(ItemFurnitureDyeingInfo_TypeDefinitionIndex)->GetStaticField(0x191D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FurnitureRegionDyeingInfo*>* furnitureRegionDyeingInfoList_; // 0x20

		::System::Void _ctor(::Proto::ItemFurnitureDyeingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemFurnitureDyeingInfo*))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FurnitureRegionDyeingInfo*>* get_FurnitureRegionDyeingInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FurnitureRegionDyeingInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_GET_FURNITUREREGIONDYEINGINFOLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ItemFurnitureDyeingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemFurnitureDyeingInfo*))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ItemFurnitureDyeingInfo* CreateInstance()
		{
			return ((::Proto::ItemFurnitureDyeingInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ItemFurnitureDyeingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemFurnitureDyeingInfo*))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ItemFurnitureDyeingInfo* Clone()
		{
			return ((::Proto::ItemFurnitureDyeingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::ItemFurnitureDyeingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemFurnitureDyeingInfo*))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemFurnitureDyeingInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemFurnitureDyeingInfo*&))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ItemFurnitureDyeingInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemFurnitureDyeingInfo*&))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO_GET_DESCRIPTOR_OFFSET))();
		}
	};
}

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
namespace Proto { class TVShopGoodsData; }
namespace System { class String; }

#define PROTO_TVSHOPPAGEGOODSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8257A90)
#define PROTO_TVSHOPPAGEGOODSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8258370)
#define PROTO_TVSHOPPAGEGOODSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x8257D10)
#define PROTO_TVSHOPPAGEGOODSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x8258560)
#define PROTO_TVSHOPPAGEGOODSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8257F90)
#define PROTO_TVSHOPPAGEGOODSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8258610)
#define PROTO_TVSHOPPAGEGOODSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x8258600)
#define PROTO_TVSHOPPAGEGOODSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8257E70)
#define PROTO_TVSHOPPAGEGOODSDATA_GET_GOODLIST_OFFSET UNITYSDK_OFFSET(0x8258190)
#define PROTO_TVSHOPPAGEGOODSDATA_GET_PAGEID_OFFSET UNITYSDK_OFFSET(0x8258360)
#define PROTO_TVSHOPPAGEGOODSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82589F0)
#define PROTO_TVSHOPPAGEGOODSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8258A20)
#define PROTO_TVSHOPPAGEGOODSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8257BE0)
#define PROTO_TVSHOPPAGEGOODSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82585B0)
#define PROTO_TVSHOPPAGEGOODSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82580A0)
#define PROTO_TVSHOPPAGEGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82582B0)
#define PROTO_TVSHOPPAGEGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8257AA0)
#define PROTO_TVSHOPPAGEGOODSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8257E40)
#define PROTO_TVSHOPPAGEGOODSDATA_SET_PAGEID_OFFSET UNITYSDK_OFFSET(0x82589E0)
#define PROTO_TVSHOPPAGEGOODSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82589B0)
#define PROTO_TVSHOPPAGEGOODSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x8257A60)
#define PROTO_TVSHOPPAGEGOODSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x8258470)
#define PROTO_TVSHOPPAGEGOODSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82580E0)
#define PROTO_TVSHOPPAGEGOODSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x82581A0)

namespace Proto
{
	inline static constexpr unsigned int TVShopPageGoodsData_TypeDefinitionIndex = 28480;

	class TVShopPageGoodsData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopPageGoodsData_TypeDefinitionIndex)->GetStaticField(0x11BC8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TVShopGoodsData*>** StaticGet__repeated_goodList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TVShopGoodsData*>**)Il2CppClass::FromTypeDefinitionIndex(TVShopPageGoodsData_TypeDefinitionIndex)->GetStaticField(0x11BD0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopGoodsData*>* goodList_; // 0x20
		::System::UInt32 pageId_; // 0x28

		::System::Void _ctor(::Proto::TVShopPageGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopPageGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::TVShopPageGoodsData* CreateInstance()
		{
			return ((::Proto::TVShopPageGoodsData*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopGoodsData*>* get_GoodList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopGoodsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_GET_GOODLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_PageId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_GET_PAGEID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::TVShopPageGoodsData* Clone()
		{
			return ((::Proto::TVShopPageGoodsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TVShopPageGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopPageGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::TVShopPageGoodsData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopPageGoodsData*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PageId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_SET_PAGEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopPageGoodsData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopPageGoodsData*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::TVShopPageGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopPageGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::TVShopPageGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopPageGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPAGEGOODSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

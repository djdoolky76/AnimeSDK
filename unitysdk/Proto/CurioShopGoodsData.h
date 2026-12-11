#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_CURIOSHOPGOODSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69283D0)
#define PROTO_CURIOSHOPGOODSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69283E0)
#define PROTO_CURIOSHOPGOODSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6928040)
#define PROTO_CURIOSHOPGOODSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6927B80)
#define PROTO_CURIOSHOPGOODSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6928270)
#define PROTO_CURIOSHOPGOODSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6927F90)
#define PROTO_CURIOSHOPGOODSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x69280D0)
#define PROTO_CURIOSHOPGOODSDATA_GET_BOUGHTNUM_OFFSET UNITYSDK_OFFSET(0x6927D70)
#define PROTO_CURIOSHOPGOODSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6927970)
#define PROTO_CURIOSHOPGOODSDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x69280E0)
#define PROTO_CURIOSHOPGOODSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69284E0)
#define PROTO_CURIOSHOPGOODSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69280F0)
#define PROTO_CURIOSHOPGOODSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6927F50)
#define PROTO_CURIOSHOPGOODSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6927C10)
#define PROTO_CURIOSHOPGOODSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6928220)
#define PROTO_CURIOSHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6928320)
#define PROTO_CURIOSHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6927DA0)
#define PROTO_CURIOSHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6927930)
#define PROTO_CURIOSHOPGOODSDATA_SET_BOUGHTNUM_OFFSET UNITYSDK_OFFSET(0x6927D80)
#define PROTO_CURIOSHOPGOODSDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x6927D90)
#define PROTO_CURIOSHOPGOODSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6927A80)
#define PROTO_CURIOSHOPGOODSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x69283A0)
#define PROTO_CURIOSHOPGOODSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6927AB0)
#define PROTO_CURIOSHOPGOODSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6927D20)
#define PROTO_CURIOSHOPGOODSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6927F70)

namespace Proto
{
	inline static constexpr unsigned int CurioShopGoodsData_TypeDefinitionIndex = 32208;

	class CurioShopGoodsData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CurioShopGoodsData_TypeDefinitionIndex)->GetStaticField(0x14588, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::UInt32 boughtNum_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CurioShopGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopGoodsData*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::CurioShopGoodsData* Clone()
		{
			return ((::Proto::CurioShopGoodsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_BoughtNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_GET_BOUGHTNUM_OFFSET))(this);
		}

		::System::Void set_BoughtNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_SET_BOUGHTNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::CurioShopGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopGoodsData*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CurioShopGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopGoodsData*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CurioShopGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CurioShopGoodsData*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CurioShopGoodsData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CurioShopGoodsData*&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::CurioShopGoodsData* CreateInstance()
		{
			return ((::Proto::CurioShopGoodsData*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CurioShopGoodsData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopGoodsData*&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGOODSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

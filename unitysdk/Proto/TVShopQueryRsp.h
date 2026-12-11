#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TVShopAllGoodsData; }
namespace System { class String; }

#define PROTO_TVSHOPQUERYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8213F70)
#define PROTO_TVSHOPQUERYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82138E0)
#define PROTO_TVSHOPQUERYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x82134E0)
#define PROTO_TVSHOPQUERYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8213E40)
#define PROTO_TVSHOPQUERYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8213C20)
#define PROTO_TVSHOPQUERYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8213360)
#define PROTO_TVSHOPQUERYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8213CF0)
#define PROTO_TVSHOPQUERYRSP_GET_DATA_OFFSET UNITYSDK_OFFSET(0x82135F0)
#define PROTO_TVSHOPQUERYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82137B0)
#define PROTO_TVSHOPQUERYRSP_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x82138D0)
#define PROTO_TVSHOPQUERYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8213DD0)
#define PROTO_TVSHOPQUERYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82142C0)
#define PROTO_TVSHOPQUERYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8213730)
#define PROTO_TVSHOPQUERYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8213230)
#define PROTO_TVSHOPQUERYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8213A30)
#define PROTO_TVSHOPQUERYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8213600)
#define PROTO_TVSHOPQUERYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82141D0)
#define PROTO_TVSHOPQUERYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8213F80)
#define PROTO_TVSHOPQUERYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8213D90)
#define PROTO_TVSHOPQUERYRSP_SET_DATA_OFFSET UNITYSDK_OFFSET(0x8213650)
#define PROTO_TVSHOPQUERYRSP_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x8213F30)
#define PROTO_TVSHOPQUERYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82142B0)
#define PROTO_TVSHOPQUERYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8213E10)
#define PROTO_TVSHOPQUERYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8213F40)
#define PROTO_TVSHOPQUERYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8213660)
#define PROTO_TVSHOPQUERYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8213CD0)
#define PROTO_TVSHOPQUERYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8213D00)

namespace Proto
{
	inline static constexpr unsigned int TVShopQueryRsp_TypeDefinitionIndex = 28332;

	class TVShopQueryRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopQueryRsp_TypeDefinitionIndex)->GetStaticField(0x11BF8, 2);
		}
		::Proto::TVShopAllGoodsData* data_; // 0x20
		::System::UInt32 ownerUid_; // 0x28
		::System::Int32 retcode_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TVShopQueryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopQueryRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TVShopQueryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopQueryRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TVShopAllGoodsData* get_Data()
		{
			return ((::Proto::TVShopAllGoodsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_GET_DATA_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopQueryRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopQueryRsp*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Data(::Proto::TVShopAllGoodsData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopAllGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::TVShopQueryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopQueryRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_GET_OWNERUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TVShopQueryRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopQueryRsp*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::TVShopQueryRsp* CreateInstance()
		{
			return ((::Proto::TVShopQueryRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::TVShopQueryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopQueryRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::TVShopQueryRsp* Clone()
		{
			return ((::Proto::TVShopQueryRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

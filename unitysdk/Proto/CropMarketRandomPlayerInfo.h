#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SocialCropMarketInfo; }
namespace Proto { class SocialPlayerInfo; }
namespace System { class String; }

#define PROTO_CROPMARKETRANDOMPLAYERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74B2120)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74B18A0)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x74B1DB0)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x74B25B0)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74B23C0)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74B1B10)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x74B1F70)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_GET_CROPMARKETINFO_OFFSET UNITYSDK_OFFSET(0x74B2130)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74B1C60)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74B2730)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_GET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0x74B2720)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74B2470)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74B2290)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74B1AA0)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74B1920)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74B1F80)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74B1980)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74B1C20)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_SET_CROPMARKETINFO_OFFSET UNITYSDK_OFFSET(0x74B2710)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_SET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0x74B1970)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74B1D80)
#define PROTO_CROPMARKETRANDOMPLAYERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x74B20F0)
#define PROTO_CROPMARKETRANDOMPLAYERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x74B2640)
#define PROTO_CROPMARKETRANDOMPLAYERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74B2270)
#define PROTO_CROPMARKETRANDOMPLAYERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x74B2140)

namespace Proto
{
	inline static constexpr unsigned int CropMarketRandomPlayerInfo_TypeDefinitionIndex = 37705;

	class CropMarketRandomPlayerInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropMarketRandomPlayerInfo_TypeDefinitionIndex)->GetStaticField(0x11400, 2);
		}
		::Proto::SocialPlayerInfo* playerInfo_; // 0x20
		::Proto::SocialCropMarketInfo* cropMarketInfo_; // 0x28

		::System::Void _ctor(::Proto::CropMarketRandomPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketRandomPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CropMarketRandomPlayerInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CropMarketRandomPlayerInfo*&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_PlayerInfo(::Proto::SocialPlayerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_SET_PLAYERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CropMarketRandomPlayerInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketRandomPlayerInfo*&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CropMarketRandomPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketRandomPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CropMarketRandomPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CropMarketRandomPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SocialCropMarketInfo* get_CropMarketInfo()
		{
			return ((::Proto::SocialCropMarketInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_GET_CROPMARKETINFO_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::CropMarketRandomPlayerInfo* CreateInstance()
		{
			return ((::Proto::CropMarketRandomPlayerInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::CropMarketRandomPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketRandomPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CropMarketRandomPlayerInfo* Clone()
		{
			return ((::Proto::CropMarketRandomPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_CropMarketInfo(::Proto::SocialCropMarketInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialCropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_SET_CROPMARKETINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SocialPlayerInfo* get_PlayerInfo()
		{
			return ((::Proto::SocialPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_GET_PLAYERINFO_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETRANDOMPLAYERINFO_GET_PARSER_OFFSET))();
		}
	};
}

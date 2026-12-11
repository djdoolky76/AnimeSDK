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

#define PROTO_TVSHOPALLGOODSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D8DFA0)
#define PROTO_TVSHOPALLGOODSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D8DEE0)
#define PROTO_TVSHOPALLGOODSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D8E160)
#define PROTO_TVSHOPALLGOODSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6D8D8B0)
#define PROTO_TVSHOPALLGOODSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D8DC10)
#define PROTO_TVSHOPALLGOODSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D8DFE0)
#define PROTO_TVSHOPALLGOODSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D8E750)
#define PROTO_TVSHOPALLGOODSNOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6D8E740)
#define PROTO_TVSHOPALLGOODSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D8E3F0)
#define PROTO_TVSHOPALLGOODSNOTIFY_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6D8E520)
#define PROTO_TVSHOPALLGOODSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D8E700)
#define PROTO_TVSHOPALLGOODSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D8DE60)
#define PROTO_TVSHOPALLGOODSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D8DD30)
#define PROTO_TVSHOPALLGOODSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D8D990)
#define PROTO_TVSHOPALLGOODSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D8DCC0)
#define PROTO_TVSHOPALLGOODSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D8E5A0)
#define PROTO_TVSHOPALLGOODSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D8E280)
#define PROTO_TVSHOPALLGOODSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D8E560)
#define PROTO_TVSHOPALLGOODSNOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6D8E270)
#define PROTO_TVSHOPALLGOODSNOTIFY_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6D8E510)
#define PROTO_TVSHOPALLGOODSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D8E530)
#define PROTO_TVSHOPALLGOODSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D8DFB0)
#define PROTO_TVSHOPALLGOODSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D8E660)
#define PROTO_TVSHOPALLGOODSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D8DD10)
#define PROTO_TVSHOPALLGOODSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6D8DB80)

namespace Proto
{
	inline static constexpr unsigned int TVShopAllGoodsNotify_TypeDefinitionIndex = 26843;

	class TVShopAllGoodsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopAllGoodsNotify_TypeDefinitionIndex)->GetStaticField(0x11B48, 2);
		}
		::Proto::TVShopAllGoodsData* data_; // 0x20
		::System::UInt32 ownerUid_; // 0x28

		::System::Void _ctor(::Proto::TVShopAllGoodsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopAllGoodsNotify*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY__CCTOR_OFFSET))();
		}

		::Proto::TVShopAllGoodsNotify* Clone()
		{
			return ((::Proto::TVShopAllGoodsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::TVShopAllGoodsNotify* CreateInstance()
		{
			return ((::Proto::TVShopAllGoodsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::TVShopAllGoodsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopAllGoodsNotify*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TVShopAllGoodsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopAllGoodsNotify*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::TVShopAllGoodsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopAllGoodsNotify*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Data(::Proto::TVShopAllGoodsData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopAllGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopAllGoodsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopAllGoodsNotify*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_GET_OWNERUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::TVShopAllGoodsData* get_Data()
		{
			return ((::Proto::TVShopAllGoodsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TVShopAllGoodsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopAllGoodsNotify*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

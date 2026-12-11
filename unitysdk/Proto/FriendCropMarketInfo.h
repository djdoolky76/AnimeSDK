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
namespace Proto { class CropOnShelf; }
namespace System { class String; }

#define PROTO_FRIENDCROPMARKETINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F8F570)
#define PROTO_FRIENDCROPMARKETINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F8FF70)
#define PROTO_FRIENDCROPMARKETINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F8F200)
#define PROTO_FRIENDCROPMARKETINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6F8FEE0)
#define PROTO_FRIENDCROPMARKETINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F8FD30)
#define PROTO_FRIENDCROPMARKETINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F8F5F0)
#define PROTO_FRIENDCROPMARKETINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F90490)
#define PROTO_FRIENDCROPMARKETINFO_GET_CROPONSHELFLIST_OFFSET UNITYSDK_OFFSET(0x6F8F4A0)
#define PROTO_FRIENDCROPMARKETINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F8F380)
#define PROTO_FRIENDCROPMARKETINFO_GET_FRIENDUID_OFFSET UNITYSDK_OFFSET(0x6F90480)
#define PROTO_FRIENDCROPMARKETINFO_GET_MARKETID_OFFSET UNITYSDK_OFFSET(0x6F8FBF0)
#define PROTO_FRIENDCROPMARKETINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F90110)
#define PROTO_FRIENDCROPMARKETINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F8FC00)
#define PROTO_FRIENDCROPMARKETINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F8F4B0)
#define PROTO_FRIENDCROPMARKETINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F8F580)
#define PROTO_FRIENDCROPMARKETINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F8FE90)
#define PROTO_FRIENDCROPMARKETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F90150)
#define PROTO_FRIENDCROPMARKETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F90270)
#define PROTO_FRIENDCROPMARKETINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F8F340)
#define PROTO_FRIENDCROPMARKETINFO_SET_FRIENDUID_OFFSET UNITYSDK_OFFSET(0x6F90100)
#define PROTO_FRIENDCROPMARKETINFO_SET_MARKETID_OFFSET UNITYSDK_OFFSET(0x6F900F0)
#define PROTO_FRIENDCROPMARKETINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F90240)
#define PROTO_FRIENDCROPMARKETINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F8F540)
#define PROTO_FRIENDCROPMARKETINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F8FAE0)
#define PROTO_FRIENDCROPMARKETINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F8FA30)
#define PROTO_FRIENDCROPMARKETINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6F8F910)

namespace Proto
{
	inline static constexpr unsigned int FriendCropMarketInfo_TypeDefinitionIndex = 35093;

	class FriendCropMarketInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendCropMarketInfo_TypeDefinitionIndex)->GetStaticField(0x1B9C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CropOnShelf*>** StaticGet__repeated_cropOnShelfList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CropOnShelf*>**)Il2CppClass::FromTypeDefinitionIndex(FriendCropMarketInfo_TypeDefinitionIndex)->GetStaticField(0x1B9D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropOnShelf*>* cropOnShelfList_; // 0x20
		::System::UInt32 marketId_; // 0x28
		::System::UInt32 friendUid_; // 0x2C

		::System::Void _ctor(::Proto::FriendCropMarketInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendCropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropOnShelf*>* get_CropOnShelfList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropOnShelf*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_GET_CROPONSHELFLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FriendCropMarketInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendCropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::FriendCropMarketInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendCropMarketInfo*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_MarketId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_GET_MARKETID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::FriendCropMarketInfo* CreateInstance()
		{
			return ((::Proto::FriendCropMarketInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_CREATEINSTANCE_OFFSET))();
		}

		::Proto::FriendCropMarketInfo* Clone()
		{
			return ((::Proto::FriendCropMarketInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_MarketId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_SET_MARKETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FriendUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_SET_FRIENDUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::FriendCropMarketInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendCropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_FriendUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_GET_FRIENDUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FriendCropMarketInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendCropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendCropMarketInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendCropMarketInfo*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCROPMARKETINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}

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
namespace Proto { class CropMarketInfo; }
namespace System { class String; }

#define PROTO_CROPMARKETALLNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x815E400)
#define PROTO_CROPMARKETALLNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x815DD30)
#define PROTO_CROPMARKETALLNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x815E070)
#define PROTO_CROPMARKETALLNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x815DE30)
#define PROTO_CROPMARKETALLNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x815E650)
#define PROTO_CROPMARKETALLNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x815E910)
#define PROTO_CROPMARKETALLNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x815E3C0)
#define PROTO_CROPMARKETALLNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x815E460)
#define PROTO_CROPMARKETALLNOTIFY_GET_MARKETINFOLIST_OFFSET UNITYSDK_OFFSET(0x815E410)
#define PROTO_CROPMARKETALLNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x815E300)
#define PROTO_CROPMARKETALLNOTIFY_GET_SELFMARKETID_OFFSET UNITYSDK_OFFSET(0x815EE30)
#define PROTO_CROPMARKETALLNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x815E7E0)
#define PROTO_CROPMARKETALLNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x815E340)
#define PROTO_CROPMARKETALLNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x815DEC0)
#define PROTO_CROPMARKETALLNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x815E2B0)
#define PROTO_CROPMARKETALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x815E580)
#define PROTO_CROPMARKETALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x815ECC0)
#define PROTO_CROPMARKETALLNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x815E420)
#define PROTO_CROPMARKETALLNOTIFY_SET_SELFMARKETID_OFFSET UNITYSDK_OFFSET(0x815E1D0)
#define PROTO_CROPMARKETALLNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x815EE00)
#define PROTO_CROPMARKETALLNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x815E3D0)
#define PROTO_CROPMARKETALLNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x815EB90)
#define PROTO_CROPMARKETALLNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x815E1E0)
#define PROTO_CROPMARKETALLNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x815DF30)

namespace Proto
{
	inline static constexpr unsigned int CropMarketAllNotify_TypeDefinitionIndex = 27904;

	class CropMarketAllNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CropMarketInfo*>** StaticGet__repeated_marketInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CropMarketInfo*>**)Il2CppClass::FromTypeDefinitionIndex(CropMarketAllNotify_TypeDefinitionIndex)->GetStaticField(0x1CE70, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropMarketAllNotify_TypeDefinitionIndex)->GetStaticField(0x1CE78, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMarketInfo*>* marketInfoList_; // 0x20
		::System::UInt32 selfMarketId_; // 0x28

		::System::Void _ctor(::Proto::CropMarketAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketAllNotify*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::CropMarketAllNotify* Clone()
		{
			return ((::Proto::CropMarketAllNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_SelfMarketId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_SET_SELFMARKETID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CropMarketAllNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CropMarketAllNotify*&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CropMarketAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketAllNotify*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CropMarketAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CropMarketAllNotify*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMarketInfo*>* get_MarketInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMarketInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_GET_MARKETINFOLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::CropMarketAllNotify* CreateInstance()
		{
			return ((::Proto::CropMarketAllNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CropMarketAllNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketAllNotify*&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CropMarketAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketAllNotify*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SelfMarketId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETALLNOTIFY_GET_SELFMARKETID_OFFSET))(this);
		}
	};
}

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
namespace Proto { class BannerData; }
namespace System { class String; }

#define PROTO_BANNERDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65D5370)
#define PROTO_BANNERDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65D5160)
#define PROTO_BANNERDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65D5ED0)
#define PROTO_BANNERDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x65D5E00)
#define PROTO_BANNERDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65D5C70)
#define PROTO_BANNERDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65D5710)
#define PROTO_BANNERDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x65D5330)
#define PROTO_BANNERDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x65D5110)
#define PROTO_BANNERDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65D5AE0)
#define PROTO_BANNERDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65D5120)
#define PROTO_BANNERDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65D5C00)
#define PROTO_BANNERDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65D4FE0)
#define PROTO_BANNERDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65D56A0)
#define PROTO_BANNERDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65D5650)
#define PROTO_BANNERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65D5590)
#define PROTO_BANNERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65D6020)
#define PROTO_BANNERDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65D5E90)
#define PROTO_BANNERDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65D51D0)
#define PROTO_BANNERDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x65D5340)
#define PROTO_BANNERDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x65D5200)
#define PROTO_BANNERDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65D54C0)
#define PROTO_BANNERDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x65D5380)

namespace Proto
{
	inline static constexpr unsigned int BannerDataNotify_TypeDefinitionIndex = 30520;

	class BannerDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::BannerData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BannerData*>**)Il2CppClass::FromTypeDefinitionIndex(BannerDataNotify_TypeDefinitionIndex)->GetStaticField(0x153C8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BannerDataNotify_TypeDefinitionIndex)->GetStaticField(0x153D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BannerData*>* dataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BannerDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BannerDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BannerData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BannerData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BannerDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BannerDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::BannerDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BannerDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::BannerDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BannerDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::BannerDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BannerDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::BannerDataNotify* CreateInstance()
		{
			return ((::Proto::BannerDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::BannerDataNotify* Clone()
		{
			return ((::Proto::BannerDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BannerDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BannerDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BANNERDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

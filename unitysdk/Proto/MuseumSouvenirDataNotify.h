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
namespace Proto { class SouvenirShopPreUnlock; }
namespace Proto { class SouvenirShopSlotInfo; }
namespace System { class String; }

#define PROTO_MUSEUMSOUVENIRDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6935420)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6935390)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69346D0)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6934B80)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6935550)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6934F60)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6935460)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69345B0)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6935730)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_GET_SOUVENIRPREUNLOCKLIST_OFFSET UNITYSDK_OFFSET(0x69358C0)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_GET_SOUVENIRSLOTLIST_OFFSET UNITYSDK_OFFSET(0x6934A30)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6935760)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69348A0)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6934BF0)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69349E0)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6935470)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6934940)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69358D0)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6935430)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6935890)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6934E30)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6934C60)
#define PROTO_MUSEUMSOUVENIRDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6934A40)

namespace Proto
{
	inline static constexpr unsigned int MuseumSouvenirDataNotify_TypeDefinitionIndex = 32247;

	class MuseumSouvenirDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::SouvenirShopSlotInfo*>** StaticGet__repeated_souvenirSlotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SouvenirShopSlotInfo*>**)Il2CppClass::FromTypeDefinitionIndex(MuseumSouvenirDataNotify_TypeDefinitionIndex)->GetStaticField(0x183E0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MuseumSouvenirDataNotify_TypeDefinitionIndex)->GetStaticField(0x183E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SouvenirShopPreUnlock*>** StaticGet__repeated_souvenirPreUnlockList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SouvenirShopPreUnlock*>**)Il2CppClass::FromTypeDefinitionIndex(MuseumSouvenirDataNotify_TypeDefinitionIndex)->GetStaticField(0x183F0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SouvenirShopPreUnlock*>* souvenirPreUnlockList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SouvenirShopSlotInfo*>* souvenirSlotList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::MuseumSouvenirDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSouvenirDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::MuseumSouvenirDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSouvenirDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::MuseumSouvenirDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MuseumSouvenirDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SouvenirShopSlotInfo*>* get_SouvenirSlotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SouvenirShopSlotInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_GET_SOUVENIRSLOTLIST_OFFSET))(this);
		}

		::Proto::MuseumSouvenirDataNotify* Clone()
		{
			return ((::Proto::MuseumSouvenirDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MuseumSouvenirDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSouvenirDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MuseumSouvenirDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSouvenirDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MuseumSouvenirDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MuseumSouvenirDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::MuseumSouvenirDataNotify* CreateInstance()
		{
			return ((::Proto::MuseumSouvenirDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SouvenirShopPreUnlock*>* get_SouvenirPreUnlockList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SouvenirShopPreUnlock*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_GET_SOUVENIRPREUNLOCKLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSOUVENIRDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}

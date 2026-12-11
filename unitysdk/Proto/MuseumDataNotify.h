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
namespace Proto { class MuseumDonate; }
namespace Proto { class SouvenirShopSlotInfo; }
namespace System { class String; }

#define PROTO_MUSEUMDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x663E5B0)
#define PROTO_MUSEUMDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x663EF00)
#define PROTO_MUSEUMDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x663E310)
#define PROTO_MUSEUMDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x663E5F0)
#define PROTO_MUSEUMDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x663F380)
#define PROTO_MUSEUMDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x663DEE0)
#define PROTO_MUSEUMDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x663EAE0)
#define PROTO_MUSEUMDATANOTIFY_GET_AUTODISPLAYOFFGROUPLIST_OFFSET UNITYSDK_OFFSET(0x663EEE0)
#define PROTO_MUSEUMDATANOTIFY_GET_COLLECTEDITEMCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x663E8B0)
#define PROTO_MUSEUMDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x663E790)
#define PROTO_MUSEUMDATANOTIFY_GET_DONATELIST_OFFSET UNITYSDK_OFFSET(0x663EEF0)
#define PROTO_MUSEUMDATANOTIFY_GET_ISSELF_OFFSET UNITYSDK_OFFSET(0x663E8C0)
#define PROTO_MUSEUMDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x663E5C0)
#define PROTO_MUSEUMDATANOTIFY_GET_SOUVENIRSLOTLIST_OFFSET UNITYSDK_OFFSET(0x663EEC0)
#define PROTO_MUSEUMDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x663ED90)
#define PROTO_MUSEUMDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x663EAF0)
#define PROTO_MUSEUMDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x663E660)
#define PROTO_MUSEUMDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x663EA90)
#define PROTO_MUSEUMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x663EBD0)
#define PROTO_MUSEUMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x663F1D0)
#define PROTO_MUSEUMDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x663E8D0)
#define PROTO_MUSEUMDATANOTIFY_SET_ISSELF_OFFSET UNITYSDK_OFFSET(0x663EED0)
#define PROTO_MUSEUMDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x663F350)
#define PROTO_MUSEUMDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x663E580)
#define PROTO_MUSEUMDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x663E900)
#define PROTO_MUSEUMDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x663E6D0)
#define PROTO_MUSEUMDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x663EFF0)

namespace Proto
{
	inline static constexpr unsigned int MuseumDataNotify_TypeDefinitionIndex = 30804;

	class MuseumDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MuseumDataNotify_TypeDefinitionIndex)->GetStaticField(0x15A80, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_collectedItemConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MuseumDataNotify_TypeDefinitionIndex)->GetStaticField(0x15A88, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MuseumDonate*>** StaticGet__repeated_donateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MuseumDonate*>**)Il2CppClass::FromTypeDefinitionIndex(MuseumDataNotify_TypeDefinitionIndex)->GetStaticField(0x15A90, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SouvenirShopSlotInfo*>** StaticGet__repeated_souvenirSlotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SouvenirShopSlotInfo*>**)Il2CppClass::FromTypeDefinitionIndex(MuseumDataNotify_TypeDefinitionIndex)->GetStaticField(0x15A98, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_autoDisplayOffGroupList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MuseumDataNotify_TypeDefinitionIndex)->GetStaticField(0x15AA0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* collectedItemConfigIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* autoDisplayOffGroupList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SouvenirShopSlotInfo*>* souvenirSlotList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumDonate*>* donateList_; // 0x38
		::System::Boolean isSelf_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MuseumDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::MuseumDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::MuseumDataNotify* Clone()
		{
			return ((::Proto::MuseumDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CollectedItemConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_GET_COLLECTEDITEMCONFIGIDLIST_OFFSET))(this);
		}

		::System::Boolean get_IsSelf()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_GET_ISSELF_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MuseumDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MuseumDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::MuseumDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MuseumDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::MuseumDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SouvenirShopSlotInfo*>* get_SouvenirSlotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SouvenirShopSlotInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_GET_SOUVENIRSLOTLIST_OFFSET))(this);
		}

		::System::Void set_IsSelf(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_SET_ISSELF_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_AutoDisplayOffGroupList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_GET_AUTODISPLAYOFFGROUPLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MuseumDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumDonate*>* get_DonateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumDonate*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_GET_DONATELIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::MuseumDataNotify* CreateInstance()
		{
			return ((::Proto::MuseumDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}

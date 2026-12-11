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
namespace System { class String; }

#define PROTO_MUSEUMDONATEITEMNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E6BA60)
#define PROTO_MUSEUMDONATEITEMNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E6B9E0)
#define PROTO_MUSEUMDONATEITEMNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E6B090)
#define PROTO_MUSEUMDONATEITEMNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E6B550)
#define PROTO_MUSEUMDONATEITEMNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E6B740)
#define PROTO_MUSEUMDONATEITEMNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E6B240)
#define PROTO_MUSEUMDONATEITEMNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E6B950)
#define PROTO_MUSEUMDONATEITEMNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E6AF70)
#define PROTO_MUSEUMDONATEITEMNOTIFY_GET_DONATELIST_OFFSET UNITYSDK_OFFSET(0x7E6BBB0)
#define PROTO_MUSEUMDONATEITEMNOTIFY_GET_ISSELF_OFFSET UNITYSDK_OFFSET(0x7E6AE00)
#define PROTO_MUSEUMDONATEITEMNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E6AE10)
#define PROTO_MUSEUMDONATEITEMNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E6BBF0)
#define PROTO_MUSEUMDONATEITEMNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E6B960)
#define PROTO_MUSEUMDONATEITEMNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E6B1D0)
#define PROTO_MUSEUMDONATEITEMNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E6B6F0)
#define PROTO_MUSEUMDONATEITEMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E6AE50)
#define PROTO_MUSEUMDONATEITEMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E6BA70)
#define PROTO_MUSEUMDONATEITEMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E6AF30)
#define PROTO_MUSEUMDONATEITEMNOTIFY_SET_ISSELF_OFFSET UNITYSDK_OFFSET(0x7E6BE30)
#define PROTO_MUSEUMDONATEITEMNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E6BB80)
#define PROTO_MUSEUMDONATEITEMNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E6BBC0)
#define PROTO_MUSEUMDONATEITEMNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E6BD20)
#define PROTO_MUSEUMDONATEITEMNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E6B5E0)
#define PROTO_MUSEUMDONATEITEMNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E6B8A0)

namespace Proto
{
	inline static constexpr unsigned int MuseumDonateItemNotify_TypeDefinitionIndex = 27451;

	class MuseumDonateItemNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::MuseumDonate*>** StaticGet__repeated_donateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MuseumDonate*>**)Il2CppClass::FromTypeDefinitionIndex(MuseumDonateItemNotify_TypeDefinitionIndex)->GetStaticField(0x1C0F8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MuseumDonateItemNotify_TypeDefinitionIndex)->GetStaticField(0x1C100, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumDonate*>* donateList_; // 0x20
		::System::Boolean isSelf_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MuseumDonateItemNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonateItemNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsSelf()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_GET_ISSELF_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::MuseumDonateItemNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonateItemNotify*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::MuseumDonateItemNotify* Clone()
		{
			return ((::Proto::MuseumDonateItemNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MuseumDonateItemNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MuseumDonateItemNotify*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::MuseumDonateItemNotify* CreateInstance()
		{
			return ((::Proto::MuseumDonateItemNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MuseumDonateItemNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MuseumDonateItemNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::MuseumDonateItemNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonateItemNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::MuseumDonateItemNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonateItemNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumDonate*>* get_DonateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumDonate*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_GET_DONATELIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsSelf(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY_SET_ISSELF_OFFSET))(this, E195662459BB85EA);
		}
	};
}

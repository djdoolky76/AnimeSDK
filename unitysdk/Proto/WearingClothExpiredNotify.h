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
namespace System { class String; }

#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x707A630)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x707A410)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x707A4D0)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x707A970)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x707A870)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x707AB30)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x707A2D0)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x707A2E0)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_GET_EXPIREDSLOTINDEXLIST_OFFSET UNITYSDK_OFFSET(0x707A400)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x707ADB0)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x707AC20)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x707A740)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x707A9E0)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x707A480)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x707A210)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x707AC50)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x707A700)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x707A640)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x707A600)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x707ACD0)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x707A670)
#define PROTO_WEARINGCLOTHEXPIREDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x707A590)

namespace Proto
{
	inline static constexpr unsigned int WearingClothExpiredNotify_TypeDefinitionIndex = 35620;

	class WearingClothExpiredNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_expiredSlotIndexList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(WearingClothExpiredNotify_TypeDefinitionIndex)->GetStaticField(0x1C340, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WearingClothExpiredNotify_TypeDefinitionIndex)->GetStaticField(0x1C348, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* expiredSlotIndexList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WearingClothExpiredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WearingClothExpiredNotify*))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::WearingClothExpiredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WearingClothExpiredNotify*))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ExpiredSlotIndexList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_GET_EXPIREDSLOTINDEXLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WearingClothExpiredNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WearingClothExpiredNotify*&))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::WearingClothExpiredNotify* CreateInstance()
		{
			return ((::Proto::WearingClothExpiredNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::WearingClothExpiredNotify* Clone()
		{
			return ((::Proto::WearingClothExpiredNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WearingClothExpiredNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WearingClothExpiredNotify*&))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::WearingClothExpiredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WearingClothExpiredNotify*))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::WearingClothExpiredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WearingClothExpiredNotify*))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEARINGCLOTHEXPIREDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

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

#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C32520)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C32BB0)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C32AF0)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C32760)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C32EA0)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C32C70)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C32AE0)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C323C0)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_GET_EXPIREDSTYLEIDLIST_OFFSET UNITYSDK_OFFSET(0x7C32E90)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C324E0)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C32D60)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C32730)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C327D0)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C32C20)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C32530)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C329B0)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C32A30)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C326D0)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C32700)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C325F0)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C32920)
#define PROTO_APPEARANCESTYLEEXPIREDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C32A70)

namespace Proto
{
	inline static constexpr unsigned int AppearanceStyleExpiredNotify_TypeDefinitionIndex = 38342;

	class AppearanceStyleExpiredNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppearanceStyleExpiredNotify_TypeDefinitionIndex)->GetStaticField(0x17468, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_expiredStyleIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceStyleExpiredNotify_TypeDefinitionIndex)->GetStaticField(0x17470, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* expiredStyleIdList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AppearanceStyleExpiredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleExpiredNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::AppearanceStyleExpiredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleExpiredNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AppearanceStyleExpiredNotify* Clone()
		{
			return ((::Proto::AppearanceStyleExpiredNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AppearanceStyleExpiredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppearanceStyleExpiredNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AppearanceStyleExpiredNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppearanceStyleExpiredNotify*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::AppearanceStyleExpiredNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleExpiredNotify*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ExpiredStyleIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_GET_EXPIREDSTYLEIDLIST_OFFSET))(this);
		}

		static ::Proto::AppearanceStyleExpiredNotify* CreateInstance()
		{
			return ((::Proto::AppearanceStyleExpiredNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::AppearanceStyleExpiredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleExpiredNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEEXPIREDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

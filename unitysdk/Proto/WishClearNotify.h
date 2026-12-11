#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_WISHCLEARNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70ABAF0)
#define PROTO_WISHCLEARNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70AC400)
#define PROTO_WISHCLEARNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70ABB20)
#define PROTO_WISHCLEARNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x70ABBB0)
#define PROTO_WISHCLEARNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70AC120)
#define PROTO_WISHCLEARNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70AC040)
#define PROTO_WISHCLEARNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70ABB00)
#define PROTO_WISHCLEARNOTIFY_GET_CLEAREDWISHVERSION_OFFSET UNITYSDK_OFFSET(0x70ABB10)
#define PROTO_WISHCLEARNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70AC210)
#define PROTO_WISHCLEARNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70AC4D0)
#define PROTO_WISHCLEARNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70ABEA0)
#define PROTO_WISHCLEARNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70ABE80)
#define PROTO_WISHCLEARNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70ABCD0)
#define PROTO_WISHCLEARNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70ABE30)
#define PROTO_WISHCLEARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70ABFD0)
#define PROTO_WISHCLEARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70AC510)
#define PROTO_WISHCLEARNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70AC1D0)
#define PROTO_WISHCLEARNOTIFY_SET_CLEAREDWISHVERSION_OFFSET UNITYSDK_OFFSET(0x70AC030)
#define PROTO_WISHCLEARNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70AC0F0)
#define PROTO_WISHCLEARNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70ABAC0)
#define PROTO_WISHCLEARNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70AC330)
#define PROTO_WISHCLEARNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70ABDE0)
#define PROTO_WISHCLEARNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x70ABAA0)

namespace Proto
{
	inline static constexpr unsigned int WishClearNotify_TypeDefinitionIndex = 35721;

	class WishClearNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WishClearNotify_TypeDefinitionIndex)->GetStaticField(0x1C8B0, 2);
		}
		::System::UInt64 clearedWishVersion_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WishClearNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishClearNotify*))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::WishClearNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WishClearNotify*))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_ClearedWishVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_GET_CLEAREDWISHVERSION_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WishClearNotify* Clone()
		{
			return ((::Proto::WishClearNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WishClearNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WishClearNotify*&))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::WishClearNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishClearNotify*))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ClearedWishVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_SET_CLEAREDWISHVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::WishClearNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishClearNotify*&))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::WishClearNotify* CreateInstance()
		{
			return ((::Proto::WishClearNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WishClearNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishClearNotify*))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}

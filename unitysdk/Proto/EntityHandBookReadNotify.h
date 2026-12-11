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

#define PROTO_ENTITYHANDBOOKREADNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65EED40)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65EF1C0)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65EF450)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x65EEF90)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65EED50)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65EF360)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x65EF510)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_GET_CONFIGLIST_OFFSET UNITYSDK_OFFSET(0x65EF560)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65EEA10)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65EEE90)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65EF230)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65EEE30)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65EF000)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65EEBA0)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65EEED0)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65EECC0)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65EF520)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65EEE60)
#define PROTO_ENTITYHANDBOOKREADNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x65EF570)
#define PROTO_ENTITYHANDBOOKREADNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x65EEBE0)
#define PROTO_ENTITYHANDBOOKREADNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65EF130)
#define PROTO_ENTITYHANDBOOKREADNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x65EEB30)

namespace Proto
{
	inline static constexpr unsigned int EntityHandBookReadNotify_TypeDefinitionIndex = 30596;

	class EntityHandBookReadNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_configList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EntityHandBookReadNotify_TypeDefinitionIndex)->GetStaticField(0x15CB8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityHandBookReadNotify_TypeDefinitionIndex)->GetStaticField(0x15CC0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* configList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::EntityHandBookReadNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBookReadNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::EntityHandBookReadNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityHandBookReadNotify*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::EntityHandBookReadNotify* CreateInstance()
		{
			return ((::Proto::EntityHandBookReadNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::EntityHandBookReadNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBookReadNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::EntityHandBookReadNotify* Clone()
		{
			return ((::Proto::EntityHandBookReadNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::EntityHandBookReadNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBookReadNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::EntityHandBookReadNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityHandBookReadNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_GET_CONFIGLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::EntityHandBookReadNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBookReadNotify*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}

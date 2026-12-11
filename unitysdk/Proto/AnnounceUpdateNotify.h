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
namespace Proto { class AnnounceData; }
namespace System { class String; }

#define PROTO_ANNOUNCEUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F5BE70)
#define PROTO_ANNOUNCEUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F5BFC0)
#define PROTO_ANNOUNCEUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F5B510)
#define PROTO_ANNOUNCEUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6F5C030)
#define PROTO_ANNOUNCEUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F5BC90)
#define PROTO_ANNOUNCEUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F5B970)
#define PROTO_ANNOUNCEUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F5BE80)
#define PROTO_ANNOUNCEUPDATENOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6F5BF80)
#define PROTO_ANNOUNCEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F5B850)
#define PROTO_ANNOUNCEUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F5C260)
#define PROTO_ANNOUNCEUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F5B660)
#define PROTO_ANNOUNCEUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F5B4A0)
#define PROTO_ANNOUNCEUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F5C0C0)
#define PROTO_ANNOUNCEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F5BE20)
#define PROTO_ANNOUNCEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F5BEC0)
#define PROTO_ANNOUNCEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F5B790)
#define PROTO_ANNOUNCEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F5B810)
#define PROTO_ANNOUNCEUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F5BF90)
#define PROTO_ANNOUNCEUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F5BE90)
#define PROTO_ANNOUNCEUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F5C130)
#define PROTO_ANNOUNCEUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F5B3D0)
#define PROTO_ANNOUNCEUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6F5B290)

namespace Proto
{
	inline static constexpr unsigned int AnnounceUpdateNotify_TypeDefinitionIndex = 34999;

	class AnnounceUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AnnounceUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x1B7C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AnnounceData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AnnounceData*>**)Il2CppClass::FromTypeDefinitionIndex(AnnounceUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x1B7D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AnnounceData*>* dataList_; // 0x20

		::System::Void _ctor(::Proto::AnnounceUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnnounceUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AnnounceUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnnounceUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AnnounceUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnnounceUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::AnnounceUpdateNotify* CreateInstance()
		{
			return ((::Proto::AnnounceUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::AnnounceUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AnnounceUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AnnounceData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AnnounceData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AnnounceUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AnnounceUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::AnnounceUpdateNotify* Clone()
		{
			return ((::Proto::AnnounceUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::AnnounceUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnnounceUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}

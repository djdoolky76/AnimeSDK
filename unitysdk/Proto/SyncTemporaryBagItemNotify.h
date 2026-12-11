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
namespace Proto { class Item; }
namespace System { class String; }

#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7242570)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7242040)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x72420B0)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7242D00)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72428D0)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7242580)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7242B90)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7242230)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x7242B80)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7242B40)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7242BD0)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7242500)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7242D90)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72421E0)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7242EC0)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7242E00)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7242E80)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7242010)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7242BA0)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7242A30)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7242450)
#define PROTO_SYNCTEMPORARYBAGITEMNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7242350)

namespace Proto
{
	inline static constexpr unsigned int SyncTemporaryBagItemNotify_TypeDefinitionIndex = 36667;

	class SyncTemporaryBagItemNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Item*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Item*>**)Il2CppClass::FromTypeDefinitionIndex(SyncTemporaryBagItemNotify_TypeDefinitionIndex)->GetStaticField(0x1D410, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncTemporaryBagItemNotify_TypeDefinitionIndex)->GetStaticField(0x1D418, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* itemList_; // 0x20

		::System::Void _ctor(::Proto::SyncTemporaryBagItemNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTemporaryBagItemNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncTemporaryBagItemNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncTemporaryBagItemNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SyncTemporaryBagItemNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTemporaryBagItemNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SyncTemporaryBagItemNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTemporaryBagItemNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SyncTemporaryBagItemNotify* CreateInstance()
		{
			return ((::Proto::SyncTemporaryBagItemNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_GET_ITEMLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SyncTemporaryBagItemNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncTemporaryBagItemNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SyncTemporaryBagItemNotify* Clone()
		{
			return ((::Proto::SyncTemporaryBagItemNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SyncTemporaryBagItemNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTemporaryBagItemNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCTEMPORARYBAGITEMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

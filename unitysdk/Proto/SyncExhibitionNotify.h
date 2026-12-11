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
namespace Proto { class EntryPointDisplay; }
namespace System { class String; }

#define PROTO_SYNCEXHIBITIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70ADFB0)
#define PROTO_SYNCEXHIBITIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70AE590)
#define PROTO_SYNCEXHIBITIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70AE0A0)
#define PROTO_SYNCEXHIBITIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x70AE7F0)
#define PROTO_SYNCEXHIBITIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70AECC0)
#define PROTO_SYNCEXHIBITIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70AE240)
#define PROTO_SYNCEXHIBITIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70AECB0)
#define PROTO_SYNCEXHIBITIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70AE630)
#define PROTO_SYNCEXHIBITIONNOTIFY_GET_ENTRYPOINTDISPLAYLIST_OFFSET UNITYSDK_OFFSET(0x70AE960)
#define PROTO_SYNCEXHIBITIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70AEC80)
#define PROTO_SYNCEXHIBITIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70AEB20)
#define PROTO_SYNCEXHIBITIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70AE9F0)
#define PROTO_SYNCEXHIBITIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70AE1D0)
#define PROTO_SYNCEXHIBITIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70ADF30)
#define PROTO_SYNCEXHIBITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70AE750)
#define PROTO_SYNCEXHIBITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70AE970)
#define PROTO_SYNCEXHIBITIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70AE600)
#define PROTO_SYNCEXHIBITIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70ADFC0)
#define PROTO_SYNCEXHIBITIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70ADF80)
#define PROTO_SYNCEXHIBITIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70AEB90)
#define PROTO_SYNCEXHIBITIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70AE860)
#define PROTO_SYNCEXHIBITIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x70ADFF0)

namespace Proto
{
	inline static constexpr unsigned int SyncExhibitionNotify_TypeDefinitionIndex = 35731;

	class SyncExhibitionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncExhibitionNotify_TypeDefinitionIndex)->GetStaticField(0x1C300, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntryPointDisplay*>** StaticGet__repeated_entryPointDisplayList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntryPointDisplay*>**)Il2CppClass::FromTypeDefinitionIndex(SyncExhibitionNotify_TypeDefinitionIndex)->GetStaticField(0x1C308, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntryPointDisplay*>* entryPointDisplayList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SyncExhibitionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncExhibitionNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SyncExhibitionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncExhibitionNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::SyncExhibitionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncExhibitionNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SyncExhibitionNotify* Clone()
		{
			return ((::Proto::SyncExhibitionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntryPointDisplay*>* get_EntryPointDisplayList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntryPointDisplay*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_GET_ENTRYPOINTDISPLAYLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SyncExhibitionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncExhibitionNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SyncExhibitionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncExhibitionNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SyncExhibitionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncExhibitionNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SyncExhibitionNotify* CreateInstance()
		{
			return ((::Proto::SyncExhibitionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCEXHIBITIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}

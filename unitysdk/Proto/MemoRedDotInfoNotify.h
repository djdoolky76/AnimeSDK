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
namespace Proto { class MemoRedDotInfo; }
namespace System { class String; }

#define PROTO_MEMOREDDOTINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82B5B90)
#define PROTO_MEMOREDDOTINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82B5BA0)
#define PROTO_MEMOREDDOTINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x82B6230)
#define PROTO_MEMOREDDOTINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x82B6DF0)
#define PROTO_MEMOREDDOTINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82B65D0)
#define PROTO_MEMOREDDOTINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82B5CB0)
#define PROTO_MEMOREDDOTINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x82B6B50)
#define PROTO_MEMOREDDOTINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82B6B60)
#define PROTO_MEMOREDDOTINFONOTIFY_GET_MEMOCATEGORYREDDOTINFOLIST_OFFSET UNITYSDK_OFFSET(0x82B6950)
#define PROTO_MEMOREDDOTINFONOTIFY_GET_MEMOHUDREDDOTINFOLIST_OFFSET UNITYSDK_OFFSET(0x82B6DE0)
#define PROTO_MEMOREDDOTINFONOTIFY_GET_MEMOTABREDDOTINFOLIST_OFFSET UNITYSDK_OFFSET(0x82B6A30)
#define PROTO_MEMOREDDOTINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82B6A40)
#define PROTO_MEMOREDDOTINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82B6A70)
#define PROTO_MEMOREDDOTINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82B64A0)
#define PROTO_MEMOREDDOTINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82B5C40)
#define PROTO_MEMOREDDOTINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82B6650)
#define PROTO_MEMOREDDOTINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82B6CB0)
#define PROTO_MEMOREDDOTINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82B6990)
#define PROTO_MEMOREDDOTINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82B6C80)
#define PROTO_MEMOREDDOTINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82B6960)
#define PROTO_MEMOREDDOTINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x82B6920)
#define PROTO_MEMOREDDOTINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82B6E60)
#define PROTO_MEMOREDDOTINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82B66A0)
#define PROTO_MEMOREDDOTINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x82B6880)

namespace Proto
{
	inline static constexpr unsigned int MemoRedDotInfoNotify_TypeDefinitionIndex = 28657;

	class MemoRedDotInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::MemoRedDotInfo*>** StaticGet__repeated_memoCategoryRedDotInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MemoRedDotInfo*>**)Il2CppClass::FromTypeDefinitionIndex(MemoRedDotInfoNotify_TypeDefinitionIndex)->GetStaticField(0x208A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoRedDotInfoNotify_TypeDefinitionIndex)->GetStaticField(0x208A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MemoRedDotInfo*>** StaticGet__repeated_memoHudRedDotInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MemoRedDotInfo*>**)Il2CppClass::FromTypeDefinitionIndex(MemoRedDotInfoNotify_TypeDefinitionIndex)->GetStaticField(0x208B0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MemoRedDotInfo*>** StaticGet__repeated_memoTabRedDotInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MemoRedDotInfo*>**)Il2CppClass::FromTypeDefinitionIndex(MemoRedDotInfoNotify_TypeDefinitionIndex)->GetStaticField(0x208B8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>* memoTabRedDotInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>* memoHudRedDotInfoList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>* memoCategoryRedDotInfoList_; // 0x30

		::System::Void _ctor(::Proto::MemoRedDotInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoRedDotInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MemoRedDotInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoRedDotInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::MemoRedDotInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoRedDotInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::MemoRedDotInfoNotify* CreateInstance()
		{
			return ((::Proto::MemoRedDotInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>* get_MemoCategoryRedDotInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_GET_MEMOCATEGORYREDDOTINFOLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>* get_MemoTabRedDotInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_GET_MEMOTABREDDOTINFOLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MemoRedDotInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MemoRedDotInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::MemoRedDotInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoRedDotInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::MemoRedDotInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MemoRedDotInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>* get_MemoHudRedDotInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_GET_MEMOHUDREDDOTINFOLIST_OFFSET))(this);
		}

		::Proto::MemoRedDotInfoNotify* Clone()
		{
			return ((::Proto::MemoRedDotInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFONOTIFY_CLONE_OFFSET))(this);
		}
	};
}

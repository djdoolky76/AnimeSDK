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
namespace Proto { class Letter; }
namespace System { class String; }

#define PROTO_ALLLETTERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x674CFF0)
#define PROTO_ALLLETTERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x674D1D0)
#define PROTO_ALLLETTERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x674CAC0)
#define PROTO_ALLLETTERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x674D330)
#define PROTO_ALLLETTERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x674C180)
#define PROTO_ALLLETTERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x674C6E0)
#define PROTO_ALLLETTERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x674D3B0)
#define PROTO_ALLLETTERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x674C620)
#define PROTO_ALLLETTERNOTIFY_GET_ITEMLETTERLIST_OFFSET UNITYSDK_OFFSET(0x674D3A0)
#define PROTO_ALLLETTERNOTIFY_GET_NORMALLETTERLIST_OFFSET UNITYSDK_OFFSET(0x674CFE0)
#define PROTO_ALLLETTERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x674C4A0)
#define PROTO_ALLLETTERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x674D260)
#define PROTO_ALLLETTERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x674CDE0)
#define PROTO_ALLLETTERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x674CD70)
#define PROTO_ALLLETTERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x674C130)
#define PROTO_ALLLETTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x674CC90)
#define PROTO_ALLLETTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x674CF10)
#define PROTO_ALLLETTERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x674C5F0)
#define PROTO_ALLLETTERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x674CFB0)
#define PROTO_ALLLETTERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x674D300)
#define PROTO_ALLLETTERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x674C4D0)
#define PROTO_ALLLETTERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x674D000)
#define PROTO_ALLLETTERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x674C360)

namespace Proto
{
	inline static constexpr unsigned int AllLetterNotify_TypeDefinitionIndex = 31402;

	class AllLetterNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Letter*>** StaticGet__repeated_normalLetterList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Letter*>**)Il2CppClass::FromTypeDefinitionIndex(AllLetterNotify_TypeDefinitionIndex)->GetStaticField(0x169D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllLetterNotify_TypeDefinitionIndex)->GetStaticField(0x169E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Letter*>** StaticGet__repeated_itemLetterList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Letter*>**)Il2CppClass::FromTypeDefinitionIndex(AllLetterNotify_TypeDefinitionIndex)->GetStaticField(0x169E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Letter*>* itemLetterList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Letter*>* normalLetterList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AllLetterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllLetterNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AllLetterNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllLetterNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::AllLetterNotify* CreateInstance()
		{
			return ((::Proto::AllLetterNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AllLetterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllLetterNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::AllLetterNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllLetterNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Letter*>* get_NormalLetterList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Letter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_GET_NORMALLETTERLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AllLetterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllLetterNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AllLetterNotify* Clone()
		{
			return ((::Proto::AllLetterNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Letter*>* get_ItemLetterList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Letter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_GET_ITEMLETTERLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::AllLetterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllLetterNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLLETTERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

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
namespace Proto { class CookRecipeCategory; }
namespace System { class String; }

#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A986C0)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A98780)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A98560)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A98A50)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A98820)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A98260)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A981E0)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6A986D0)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A97FD0)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A98750)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A98BC0)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A986E0)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A981F0)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A98950)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A98CF0)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A98D90)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A97FA0)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A987F0)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A98690)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A980F0)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A98AC0)
#define PROTO_ALLCOOKRECIPECATEGORYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A989A0)

namespace Proto
{
	inline static constexpr unsigned int AllCookRecipeCategoryNotify_TypeDefinitionIndex = 33182;

	class AllCookRecipeCategoryNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllCookRecipeCategoryNotify_TypeDefinitionIndex)->GetStaticField(0x19478, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CookRecipeCategory*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CookRecipeCategory*>**)Il2CppClass::FromTypeDefinitionIndex(AllCookRecipeCategoryNotify_TypeDefinitionIndex)->GetStaticField(0x19480, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookRecipeCategory*>* dataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AllCookRecipeCategoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCookRecipeCategoryNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AllCookRecipeCategoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllCookRecipeCategoryNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AllCookRecipeCategoryNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCookRecipeCategoryNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::AllCookRecipeCategoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCookRecipeCategoryNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookRecipeCategory*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookRecipeCategory*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AllCookRecipeCategoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCookRecipeCategoryNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::AllCookRecipeCategoryNotify* CreateInstance()
		{
			return ((::Proto::AllCookRecipeCategoryNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::AllCookRecipeCategoryNotify* Clone()
		{
			return ((::Proto::AllCookRecipeCategoryNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AllCookRecipeCategoryNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllCookRecipeCategoryNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPECATEGORYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

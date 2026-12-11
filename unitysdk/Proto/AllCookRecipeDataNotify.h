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
namespace Proto { class CookRecipe; }
namespace System { class String; }

#define PROTO_ALLCOOKRECIPEDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DECAF0)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DED2C0)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DECFC0)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6DED8C0)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DED330)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DECC70)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DED6B0)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6DED580)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DED590)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DED790)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DED510)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DED120)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DED250)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DECA70)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DED6C0)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DECB00)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DED760)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DED0F0)
#define PROTO_ALLCOOKRECIPEDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DECAC0)
#define PROTO_ALLCOOKRECIPEDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DECB80)
#define PROTO_ALLCOOKRECIPEDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DED7C0)
#define PROTO_ALLCOOKRECIPEDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6DED460)

namespace Proto
{
	inline static constexpr unsigned int AllCookRecipeDataNotify_TypeDefinitionIndex = 34602;

	class AllCookRecipeDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CookRecipe*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CookRecipe*>**)Il2CppClass::FromTypeDefinitionIndex(AllCookRecipeDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B110, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllCookRecipeDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B118, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookRecipe*>* dataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AllCookRecipeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCookRecipeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AllCookRecipeDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllCookRecipeDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::AllCookRecipeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCookRecipeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::AllCookRecipeDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCookRecipeDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::AllCookRecipeDataNotify* CreateInstance()
		{
			return ((::Proto::AllCookRecipeDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::AllCookRecipeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCookRecipeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookRecipe*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookRecipe*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::AllCookRecipeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllCookRecipeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::AllCookRecipeDataNotify* Clone()
		{
			return ((::Proto::AllCookRecipeDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCOOKRECIPEDATANOTIFY_CLONE_OFFSET))(this);
		}
	};
}

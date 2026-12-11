#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/RecipeChangeReason.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CookRecipe; }
namespace System { class String; }

#define PROTO_COOKRECIPEDATACHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80770A0)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80771D0)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8076C10)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x80770B0)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8076FC0)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8076A60)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x80772D0)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x80769E0)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8076520)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8076820)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x8076740)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8076D50)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8076750)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80769F0)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8076990)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8076860)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8076EA0)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80764E0)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x8076C00)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x80772C0)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8076640)
#define PROTO_COOKRECIPEDATACHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8077070)
#define PROTO_COOKRECIPEDATACHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8076670)
#define PROTO_COOKRECIPEDATACHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8077140)
#define PROTO_COOKRECIPEDATACHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8076E80)

namespace Proto
{
	inline static constexpr unsigned int CookRecipeDataChangeNotify_TypeDefinitionIndex = 40556;

	class CookRecipeDataChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookRecipeDataChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1FE10, 2);
		}
		::Proto::CookRecipe* data_; // 0x20
		::Proto::RecipeChangeReason reason_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CookRecipeDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::RecipeChangeReason get_Reason()
		{
			return ((::Proto::RecipeChangeReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CookRecipeDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CookRecipeDataChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookRecipeDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::CookRecipe* get_Data()
		{
			return ((::Proto::CookRecipe*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CookRecipeDataChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Data(::Proto::CookRecipe* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipe*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CookRecipeDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CookRecipeDataChangeNotify* CreateInstance()
		{
			return ((::Proto::CookRecipeDataChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::CookRecipeDataChangeNotify* Clone()
		{
			return ((::Proto::CookRecipeDataChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::RecipeChangeReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeChangeReason))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CookRecipeDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookRecipeDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPEDATACHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}

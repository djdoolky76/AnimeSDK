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

#define PROTO_EATFOODBUFFNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x675A580)
#define PROTO_EATFOODBUFFNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x675A460)
#define PROTO_EATFOODBUFFNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x675AD80)
#define PROTO_EATFOODBUFFNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x675AE60)
#define PROTO_EATFOODBUFFNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x675A7A0)
#define PROTO_EATFOODBUFFNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x675AC90)
#define PROTO_EATFOODBUFFNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x675AE50)
#define PROTO_EATFOODBUFFNOTIFY_GET_BUFFIDLIST_OFFSET UNITYSDK_OFFSET(0x675AC80)
#define PROTO_EATFOODBUFFNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x675B070)
#define PROTO_EATFOODBUFFNOTIFY_GET_FOODITEMID_OFFSET UNITYSDK_OFFSET(0x675B060)
#define PROTO_EATFOODBUFFNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x675AC40)
#define PROTO_EATFOODBUFFNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x675AB10)
#define PROTO_EATFOODBUFFNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x675A760)
#define PROTO_EATFOODBUFFNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x675AED0)
#define PROTO_EATFOODBUFFNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x675A8A0)
#define PROTO_EATFOODBUFFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x675A590)
#define PROTO_EATFOODBUFFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x675A9D0)
#define PROTO_EATFOODBUFFNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x675B190)
#define PROTO_EATFOODBUFFNOTIFY_SET_FOODITEMID_OFFSET UNITYSDK_OFFSET(0x675B1D0)
#define PROTO_EATFOODBUFFNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x675B030)
#define PROTO_EATFOODBUFFNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x675A550)
#define PROTO_EATFOODBUFFNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x675A8F0)
#define PROTO_EATFOODBUFFNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x675A6F0)
#define PROTO_EATFOODBUFFNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x675A660)

namespace Proto
{
	inline static constexpr unsigned int EatFoodBuffNotify_TypeDefinitionIndex = 31438;

	class EatFoodBuffNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EatFoodBuffNotify_TypeDefinitionIndex)->GetStaticField(0x16AB8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_buffIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EatFoodBuffNotify_TypeDefinitionIndex)->GetStaticField(0x16AC0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* buffIdList_; // 0x20
		::System::UInt32 foodItemId_; // 0x28

		::System::Void _ctor(::Proto::EatFoodBuffNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EatFoodBuffNotify*))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::EatFoodBuffNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EatFoodBuffNotify*))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::EatFoodBuffNotify* CreateInstance()
		{
			return ((::Proto::EatFoodBuffNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_BuffIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_GET_BUFFIDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EatFoodBuffNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EatFoodBuffNotify*))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::EatFoodBuffNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EatFoodBuffNotify*))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::EatFoodBuffNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EatFoodBuffNotify*&))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::EatFoodBuffNotify* Clone()
		{
			return ((::Proto::EatFoodBuffNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EatFoodBuffNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EatFoodBuffNotify*&))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_FoodItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_GET_FOODITEMID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_FoodItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EATFOODBUFFNOTIFY_SET_FOODITEMID_OFFSET))(this, E195662459BB85EA);
		}
	};
}

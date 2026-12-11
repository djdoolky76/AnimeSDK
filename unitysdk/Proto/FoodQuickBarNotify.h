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
namespace Proto { class FoodQuickBarSlotData; }
namespace System { class String; }

#define PROTO_FOODQUICKBARNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F5C360)
#define PROTO_FOODQUICKBARNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F5C430)
#define PROTO_FOODQUICKBARNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F5C4A0)
#define PROTO_FOODQUICKBARNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6F5CA00)
#define PROTO_FOODQUICKBARNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F5C5D0)
#define PROTO_FOODQUICKBARNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F5CE40)
#define PROTO_FOODQUICKBARNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F5C370)
#define PROTO_FOODQUICKBARNOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6F5C750)
#define PROTO_FOODQUICKBARNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F5C760)
#define PROTO_FOODQUICKBARNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F5CBF0)
#define PROTO_FOODQUICKBARNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F5CD10)
#define PROTO_FOODQUICKBARNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F5CB80)
#define PROTO_FOODQUICKBARNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F5CA70)
#define PROTO_FOODQUICKBARNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F5C700)
#define PROTO_FOODQUICKBARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F5CAE0)
#define PROTO_FOODQUICKBARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F5C980)
#define PROTO_FOODQUICKBARNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F5D140)
#define PROTO_FOODQUICKBARNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F5D170)
#define PROTO_FOODQUICKBARNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F5C330)
#define PROTO_FOODQUICKBARNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F5CC20)
#define PROTO_FOODQUICKBARNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F5C880)
#define PROTO_FOODQUICKBARNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6F5C380)

namespace Proto
{
	inline static constexpr unsigned int FoodQuickBarNotify_TypeDefinitionIndex = 35003;

	class FoodQuickBarNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FoodQuickBarNotify_TypeDefinitionIndex)->GetStaticField(0x1B850, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FoodQuickBarSlotData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FoodQuickBarSlotData*>**)Il2CppClass::FromTypeDefinitionIndex(FoodQuickBarNotify_TypeDefinitionIndex)->GetStaticField(0x1B858, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FoodQuickBarSlotData*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FoodQuickBarNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarNotify*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FoodQuickBarNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FoodQuickBarNotify*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::FoodQuickBarNotify* CreateInstance()
		{
			return ((::Proto::FoodQuickBarNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FoodQuickBarNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FoodQuickBarNotify*&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FoodQuickBarSlotData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FoodQuickBarSlotData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_GET_DATALIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FoodQuickBarNotify* Clone()
		{
			return ((::Proto::FoodQuickBarNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::FoodQuickBarNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarNotify*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::FoodQuickBarNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarNotify*&))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FoodQuickBarNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarNotify*))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

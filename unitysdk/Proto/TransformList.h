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
namespace Proto { class TransformData; }
namespace System { class String; }

#define PROTO_TRANSFORMLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FC3F80)
#define PROTO_TRANSFORMLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FC3F10)
#define PROTO_TRANSFORMLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FC3F90)
#define PROTO_TRANSFORMLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x6FC4650)
#define PROTO_TRANSFORMLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FC40E0)
#define PROTO_TRANSFORMLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FC3A60)
#define PROTO_TRANSFORMLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FC37D0)
#define PROTO_TRANSFORMLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FC4560)
#define PROTO_TRANSFORMLIST_GET_LIST_OFFSET UNITYSDK_OFFSET(0x6FC4730)
#define PROTO_TRANSFORMLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FC3DF0)
#define PROTO_TRANSFORMLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FC46C0)
#define PROTO_TRANSFORMLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FC4400)
#define PROTO_TRANSFORMLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FC39F0)
#define PROTO_TRANSFORMLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FC4240)
#define PROTO_TRANSFORMLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FC4310)
#define PROTO_TRANSFORMLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FC4290)
#define PROTO_TRANSFORMLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FC4620)
#define PROTO_TRANSFORMLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FC43D0)
#define PROTO_TRANSFORMLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FC4530)
#define PROTO_TRANSFORMLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FC3E20)
#define PROTO_TRANSFORMLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FC3920)
#define PROTO_TRANSFORMLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x6FC37E0)

namespace Proto
{
	inline static constexpr unsigned int TransformList_TypeDefinitionIndex = 35210;

	class TransformList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TransformList_TypeDefinitionIndex)->GetStaticField(0x1BE78, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TransformData*>** StaticGet__repeated_list_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TransformData*>**)Il2CppClass::FromTypeDefinitionIndex(TransformList_TypeDefinitionIndex)->GetStaticField(0x1BE80, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TransformData*>* list_; // 0x20

		::System::Void _ctor(::Proto::TransformList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransformList*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TransformList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TransformList*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::TransformList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransformList*&))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TransformList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransformList*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::TransformList* CreateInstance()
		{
			return ((::Proto::TransformList*(*)())((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::TransformList* Clone()
		{
			return ((::Proto::TransformList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TransformList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TransformList*&))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::TransformList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransformList*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TransformData*>* get_List()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TransformData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST_GET_LIST_OFFSET))(this);
		}
	};
}

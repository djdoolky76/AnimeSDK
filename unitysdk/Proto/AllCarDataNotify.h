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
namespace Proto { class CarData; }
namespace System { class String; }

#define PROTO_ALLCARDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BE2A80)
#define PROTO_ALLCARDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BE35E0)
#define PROTO_ALLCARDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BE34B0)
#define PROTO_ALLCARDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7BE2EE0)
#define PROTO_ALLCARDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BE2A90)
#define PROTO_ALLCARDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BE30C0)
#define PROTO_ALLCARDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BE3650)
#define PROTO_ALLCARDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x7BE2CC0)
#define PROTO_ALLCARDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BE2830)
#define PROTO_ALLCARDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BE3690)
#define PROTO_ALLCARDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BE3410)
#define PROTO_ALLCARDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BE2950)
#define PROTO_ALLCARDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BE2F50)
#define PROTO_ALLCARDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BE2BC0)
#define PROTO_ALLCARDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BE2CD0)
#define PROTO_ALLCARDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BE2D70)
#define PROTO_ALLCARDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BE3480)
#define PROTO_ALLCARDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BE3660)
#define PROTO_ALLCARDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BE36C0)
#define PROTO_ALLCARDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BE2DF0)
#define PROTO_ALLCARDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BE2C10)
#define PROTO_ALLCARDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7BE2FC0)

namespace Proto
{
	inline static constexpr unsigned int AllCarDataNotify_TypeDefinitionIndex = 38145;

	class AllCarDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CarData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CarData*>**)Il2CppClass::FromTypeDefinitionIndex(AllCarDataNotify_TypeDefinitionIndex)->GetStaticField(0x186C0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllCarDataNotify_TypeDefinitionIndex)->GetStaticField(0x186C8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CarData*>* dataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::AllCarDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCarDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::AllCarDataNotify* CreateInstance()
		{
			return ((::Proto::AllCarDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::AllCarDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllCarDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CarData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CarData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AllCarDataNotify* Clone()
		{
			return ((::Proto::AllCarDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AllCarDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCarDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::AllCarDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCarDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AllCarDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCarDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::AllCarDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllCarDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCARDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

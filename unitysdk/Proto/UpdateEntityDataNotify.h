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
namespace Proto { class EntityData; }
namespace System { class String; }

#define PROTO_UPDATEENTITYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DD8D30)
#define PROTO_UPDATEENTITYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DD8CC0)
#define PROTO_UPDATEENTITYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DD9150)
#define PROTO_UPDATEENTITYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6DD8F20)
#define PROTO_UPDATEENTITYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DD9280)
#define PROTO_UPDATEENTITYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DD94E0)
#define PROTO_UPDATEENTITYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DD8D40)
#define PROTO_UPDATEENTITYDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6DD9840)
#define PROTO_UPDATEENTITYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DD8D90)
#define PROTO_UPDATEENTITYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DD9800)
#define PROTO_UPDATEENTITYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DD98D0)
#define PROTO_UPDATEENTITYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DD8EB0)
#define PROTO_UPDATEENTITYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DD8FB0)
#define PROTO_UPDATEENTITYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DD93E0)
#define PROTO_UPDATEENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DD8C00)
#define PROTO_UPDATEENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DD9850)
#define PROTO_UPDATEENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DD8D50)
#define PROTO_UPDATEENTITYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DD8BD0)
#define PROTO_UPDATEENTITYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DD9120)
#define PROTO_UPDATEENTITYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DD9A00)
#define PROTO_UPDATEENTITYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DD9020)
#define PROTO_UPDATEENTITYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6DD9430)

namespace Proto
{
	inline static constexpr unsigned int UpdateEntityDataNotify_TypeDefinitionIndex = 27054;

	class UpdateEntityDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(UpdateEntityDataNotify_TypeDefinitionIndex)->GetStaticField(0x19AB0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateEntityDataNotify_TypeDefinitionIndex)->GetStaticField(0x19AB8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::UpdateEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::UpdateEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateEntityDataNotify* Clone()
		{
			return ((::Proto::UpdateEntityDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::UpdateEntityDataNotify* CreateInstance()
		{
			return ((::Proto::UpdateEntityDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::UpdateEntityDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntityDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateEntityDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateEntityDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

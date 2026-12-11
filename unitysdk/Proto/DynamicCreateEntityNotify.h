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
namespace Proto { class DynamicCreateEntityInfo; }
namespace System { class String; }

#define PROTO_DYNAMICCREATEENTITYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA856C70)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA857B00)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0xA857250)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0xA856DE0)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA8578B0)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA8573F0)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0xA856F60)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA8579D0)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_GET_DYNAMICCREATEENTITYINFOLIST_OFFSET UNITYSDK_OFFSET(0xA857710)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_GET_DYNAMICIDLIST_OFFSET UNITYSDK_OFFSET(0xA857AF0)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA857950)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA8570C0)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA856CB0)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA856E70)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA857860)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA857140)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA857680)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA857990)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA856C80)
#define PROTO_DYNAMICCREATEENTITYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0xA857090)
#define PROTO_DYNAMICCREATEENTITYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0xA857720)
#define PROTO_DYNAMICCREATEENTITYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA856F70)
#define PROTO_DYNAMICCREATEENTITYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0xA856EE0)

namespace Proto
{
	inline static constexpr unsigned int DynamicCreateEntityNotify_TypeDefinitionIndex = 3275;

	class DynamicCreateEntityNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_dynamicIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(DynamicCreateEntityNotify_TypeDefinitionIndex)->GetStaticField(0xA9A0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DynamicCreateEntityInfo*>** StaticGet__repeated_dynamicCreateEntityInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DynamicCreateEntityInfo*>**)Il2CppClass::FromTypeDefinitionIndex(DynamicCreateEntityNotify_TypeDefinitionIndex)->GetStaticField(0xA9A8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DynamicCreateEntityNotify_TypeDefinitionIndex)->GetStaticField(0xA9B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DynamicCreateEntityInfo*>* dynamicCreateEntityInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* dynamicIdList_; // 0x28

		::System::Void _ctor(::Proto::DynamicCreateEntityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityNotify*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::DynamicCreateEntityNotify* Clone()
		{
			return ((::Proto::DynamicCreateEntityNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DynamicCreateEntityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DynamicCreateEntityNotify*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::DynamicCreateEntityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityNotify*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::DynamicCreateEntityNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityNotify*&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DynamicCreateEntityInfo*>* get_DynamicCreateEntityInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DynamicCreateEntityInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_GET_DYNAMICCREATEENTITYINFOLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DynamicCreateEntityNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DynamicCreateEntityNotify*&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::DynamicCreateEntityNotify* CreateInstance()
		{
			return ((::Proto::DynamicCreateEntityNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::DynamicCreateEntityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityNotify*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DynamicIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_GET_DYNAMICIDLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}

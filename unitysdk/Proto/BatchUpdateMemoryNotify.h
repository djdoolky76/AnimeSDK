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
namespace Proto { class UpdateMemoryNotify; }
namespace System { class String; }

#define PROTO_BATCHUPDATEMEMORYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74A6CF0)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74A70B0)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x74A6EB0)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x74A6A10)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74A7120)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74A6840)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x74A6CE0)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74A64E0)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_GET_NOTIFYLIST_OFFSET UNITYSDK_OFFSET(0x74A6640)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74A6600)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74A7000)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74A66A0)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74A67D0)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74A6650)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74A72B0)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74A6D00)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74A7070)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74A6CB0)
#define PROTO_BATCHUPDATEMEMORYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x74A7370)
#define PROTO_BATCHUPDATEMEMORYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x74A6D80)
#define PROTO_BATCHUPDATEMEMORYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74A6AA0)
#define PROTO_BATCHUPDATEMEMORYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x74A6BE0)

namespace Proto
{
	inline static constexpr unsigned int BatchUpdateMemoryNotify_TypeDefinitionIndex = 37676;

	class BatchUpdateMemoryNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BatchUpdateMemoryNotify_TypeDefinitionIndex)->GetStaticField(0x17480, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::UpdateMemoryNotify*>** StaticGet__repeated_notifyList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::UpdateMemoryNotify*>**)Il2CppClass::FromTypeDefinitionIndex(BatchUpdateMemoryNotify_TypeDefinitionIndex)->GetStaticField(0x17488, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::UpdateMemoryNotify*>* notifyList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BatchUpdateMemoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateMemoryNotify*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::UpdateMemoryNotify*>* get_NotifyList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::UpdateMemoryNotify*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_GET_NOTIFYLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BatchUpdateMemoryNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BatchUpdateMemoryNotify*&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::BatchUpdateMemoryNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateMemoryNotify*&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::BatchUpdateMemoryNotify* Clone()
		{
			return ((::Proto::BatchUpdateMemoryNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BatchUpdateMemoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BatchUpdateMemoryNotify*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BatchUpdateMemoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateMemoryNotify*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::BatchUpdateMemoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateMemoryNotify*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::BatchUpdateMemoryNotify* CreateInstance()
		{
			return ((::Proto::BatchUpdateMemoryNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

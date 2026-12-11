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
namespace Proto { class LLMGroupData; }
namespace System { class String; }

#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D97420)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D96C60)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D97190)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D97C20)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D97600)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D96D40)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D97980)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D97B00)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_GET_GROUP_OFFSET UNITYSDK_OFFSET(0x7D97CB0)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D974F0)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D97990)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D97120)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D96CD0)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D970D0)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D97430)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D97790)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D97AC0)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D97810)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D973F0)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D972E0)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D97840)
#define PROTO_LLMUPDATEALLGROUPDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D97530)

namespace Proto
{
	inline static constexpr unsigned int LLMUpdateAllGroupDataNotify_TypeDefinitionIndex = 39147;

	class LLMUpdateAllGroupDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMUpdateAllGroupDataNotify_TypeDefinitionIndex)->GetStaticField(0x1D9C0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::LLMGroupData*>** StaticGet__repeated_group_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LLMGroupData*>**)Il2CppClass::FromTypeDefinitionIndex(LLMUpdateAllGroupDataNotify_TypeDefinitionIndex)->GetStaticField(0x1D9C8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMGroupData*>* group_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LLMUpdateAllGroupDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateAllGroupDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LLMUpdateAllGroupDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateAllGroupDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMUpdateAllGroupDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMUpdateAllGroupDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::LLMUpdateAllGroupDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateAllGroupDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::LLMUpdateAllGroupDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateAllGroupDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::LLMUpdateAllGroupDataNotify* CreateInstance()
		{
			return ((::Proto::LLMUpdateAllGroupDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::LLMUpdateAllGroupDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMUpdateAllGroupDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::LLMUpdateAllGroupDataNotify* Clone()
		{
			return ((::Proto::LLMUpdateAllGroupDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMGroupData*>* get_Group()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMGroupData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEALLGROUPDATANOTIFY_GET_GROUP_OFFSET))(this);
		}
	};
}

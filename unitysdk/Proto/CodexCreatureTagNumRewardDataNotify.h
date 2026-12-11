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
namespace Proto { class CodexCreatureTagNumRewardData; }
namespace System { class String; }

#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D24950)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D24A30)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D247F0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6D24AA0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D23FB0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D244A0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D24A20)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6D24490)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D23D60)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D23D20)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D24210)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D23E80)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D24B30)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D24110)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D24960)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D24C10)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D24BA0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D24BE0)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D24920)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D24380)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D24280)
#define PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6D24160)

namespace Proto
{
	inline static constexpr unsigned int CodexCreatureTagNumRewardDataNotify_TypeDefinitionIndex = 34399;

	class CodexCreatureTagNumRewardDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexCreatureTagNumRewardDataNotify_TypeDefinitionIndex)->GetStaticField(0x1A7A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexCreatureTagNumRewardData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexCreatureTagNumRewardData*>**)Il2CppClass::FromTypeDefinitionIndex(CodexCreatureTagNumRewardDataNotify_TypeDefinitionIndex)->GetStaticField(0x1A7B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexCreatureTagNumRewardData*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexCreatureTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCreatureTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::CodexCreatureTagNumRewardDataNotify* CreateInstance()
		{
			return ((::Proto::CodexCreatureTagNumRewardDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::CodexCreatureTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCreatureTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexCreatureTagNumRewardData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexCreatureTagNumRewardData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexCreatureTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCreatureTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::CodexCreatureTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexCreatureTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::CodexCreatureTagNumRewardDataNotify* Clone()
		{
			return ((::Proto::CodexCreatureTagNumRewardDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CodexCreatureTagNumRewardDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCreatureTagNumRewardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexCreatureTagNumRewardDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexCreatureTagNumRewardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATURETAGNUMREWARDDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}

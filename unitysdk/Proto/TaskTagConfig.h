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

#define PROTO_TASKTAGCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6955290)
#define PROTO_TASKTAGCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69551A0)
#define PROTO_TASKTAGCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x6954E30)
#define PROTO_TASKTAGCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x69555D0)
#define PROTO_TASKTAGCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6954F00)
#define PROTO_TASKTAGCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6954D40)
#define PROTO_TASKTAGCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69552A0)
#define PROTO_TASKTAGCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6955340)
#define PROTO_TASKTAGCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6955A50)
#define PROTO_TASKTAGCONFIG_GET_TAGID_OFFSET UNITYSDK_OFFSET(0x6955A40)
#define PROTO_TASKTAGCONFIG_GET_TASKIDLIST_OFFSET UNITYSDK_OFFSET(0x69552B0)
#define PROTO_TASKTAGCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6955900)
#define PROTO_TASKTAGCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69552C0)
#define PROTO_TASKTAGCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6955640)
#define PROTO_TASKTAGCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6955000)
#define PROTO_TASKTAGCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6955830)
#define PROTO_TASKTAGCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6955460)
#define PROTO_TASKTAGCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6955300)
#define PROTO_TASKTAGCONFIG_SET_TAGID_OFFSET UNITYSDK_OFFSET(0x6955A30)
#define PROTO_TASKTAGCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6954D10)
#define PROTO_TASKTAGCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x69555A0)
#define PROTO_TASKTAGCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x69550C0)
#define PROTO_TASKTAGCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6955050)
#define PROTO_TASKTAGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x69557A0)

namespace Proto
{
	inline static constexpr unsigned int TaskTagConfig_TypeDefinitionIndex = 32334;

	class TaskTagConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_taskIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TaskTagConfig_TypeDefinitionIndex)->GetStaticField(0x16D78, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TaskTagConfig_TypeDefinitionIndex)->GetStaticField(0x16D80, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* taskIdList_; // 0x20
		::System::UInt32 tagId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TaskTagConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskTagConfig*))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TaskTagConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskTagConfig*))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TaskTagConfig* CreateInstance()
		{
			return ((::Proto::TaskTagConfig*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::TaskTagConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TaskTagConfig*))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TaskIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_GET_TASKIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TaskTagConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskTagConfig*))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TaskTagConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TaskTagConfig*&))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TaskTagConfig* Clone()
		{
			return ((::Proto::TaskTagConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_SET_TAGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_TagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_GET_TAGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TaskTagConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskTagConfig*&))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIG_GET_PARSER_OFFSET))();
		}
	};
}

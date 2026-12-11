#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LLMGroupData; }
namespace System { class String; }

#define PROTO_LLMUPDATEGROUPDATAREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62986C0)
#define PROTO_LLMUPDATEGROUPDATAREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6298AB0)
#define PROTO_LLMUPDATEGROUPDATAREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62981A0)
#define PROTO_LLMUPDATEGROUPDATAREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6298C10)
#define PROTO_LLMUPDATEGROUPDATAREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62988C0)
#define PROTO_LLMUPDATEGROUPDATAREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6297FE0)
#define PROTO_LLMUPDATEGROUPDATAREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62982D0)
#define PROTO_LLMUPDATEGROUPDATAREQ_GET_DELETE_OFFSET UNITYSDK_OFFSET(0x62984D0)
#define PROTO_LLMUPDATEGROUPDATAREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6298530)
#define PROTO_LLMUPDATEGROUPDATAREQ_GET_GROUP_OFFSET UNITYSDK_OFFSET(0x6298C00)
#define PROTO_LLMUPDATEGROUPDATAREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6298BC0)
#define PROTO_LLMUPDATEGROUPDATAREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6298650)
#define PROTO_LLMUPDATEGROUPDATAREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62982E0)
#define PROTO_LLMUPDATEGROUPDATAREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6298810)
#define PROTO_LLMUPDATEGROUPDATAREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62984E0)
#define PROTO_LLMUPDATEGROUPDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6298410)
#define PROTO_LLMUPDATEGROUPDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6298990)
#define PROTO_LLMUPDATEGROUPDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6298880)
#define PROTO_LLMUPDATEGROUPDATAREQ_SET_DELETE_OFFSET UNITYSDK_OFFSET(0x6297FD0)
#define PROTO_LLMUPDATEGROUPDATAREQ_SET_GROUP_OFFSET UNITYSDK_OFFSET(0x62986D0)
#define PROTO_LLMUPDATEGROUPDATAREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62986E0)
#define PROTO_LLMUPDATEGROUPDATAREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62987E0)
#define PROTO_LLMUPDATEGROUPDATAREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6298710)
#define PROTO_LLMUPDATEGROUPDATAREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6298970)
#define PROTO_LLMUPDATEGROUPDATAREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6298B00)

namespace Proto
{
	inline static constexpr unsigned int LLMUpdateGroupDataReq_TypeDefinitionIndex = 26325;

	class LLMUpdateGroupDataReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMUpdateGroupDataReq_TypeDefinitionIndex)->GetStaticField(0x123A8, 2);
		}
		::Proto::LLMGroupData* group_; // 0x20
		::System::Boolean delete_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LLMUpdateGroupDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateGroupDataReq*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Delete(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_SET_DELETE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::LLMUpdateGroupDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateGroupDataReq*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::LLMUpdateGroupDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMUpdateGroupDataReq*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_Delete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_GET_DELETE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMUpdateGroupDataReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMUpdateGroupDataReq*&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::LLMUpdateGroupDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateGroupDataReq*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Group(::Proto::LLMGroupData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMGroupData*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_SET_GROUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LLMUpdateGroupDataReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateGroupDataReq*&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::LLMUpdateGroupDataReq* CreateInstance()
		{
			return ((::Proto::LLMUpdateGroupDataReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_GET_PARSER_OFFSET))();
		}

		::Proto::LLMGroupData* get_Group()
		{
			return ((::Proto::LLMGroupData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_GET_GROUP_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::LLMUpdateGroupDataReq* Clone()
		{
			return ((::Proto::LLMUpdateGroupDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATAREQ_CLONE_OFFSET))(this);
		}
	};
}

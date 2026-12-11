#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_LLMGROUPENTITYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x697F510)
#define PROTO_LLMGROUPENTITYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x697FD50)
#define PROTO_LLMGROUPENTITYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x697F400)
#define PROTO_LLMGROUPENTITYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x697FC80)
#define PROTO_LLMGROUPENTITYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x697FB70)
#define PROTO_LLMGROUPENTITYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x697F8D0)
#define PROTO_LLMGROUPENTITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x697FF40)
#define PROTO_LLMGROUPENTITYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x697F2E0)
#define PROTO_LLMGROUPENTITYDATA_GET_DISLEVEL_OFFSET UNITYSDK_OFFSET(0x697FC70)
#define PROTO_LLMGROUPENTITYDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x697F980)
#define PROTO_LLMGROUPENTITYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x697FD10)
#define PROTO_LLMGROUPENTITYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x697F6A0)
#define PROTO_LLMGROUPENTITYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x697F520)
#define PROTO_LLMGROUPENTITYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x697F7C0)
#define PROTO_LLMGROUPENTITYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x697FC20)
#define PROTO_LLMGROUPENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x697FEC0)
#define PROTO_LLMGROUPENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x697F990)
#define PROTO_LLMGROUPENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x697F650)
#define PROTO_LLMGROUPENTITYDATA_SET_DISLEVEL_OFFSET UNITYSDK_OFFSET(0x697FEB0)
#define PROTO_LLMGROUPENTITYDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x697F690)
#define PROTO_LLMGROUPENTITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x697FF50)
#define PROTO_LLMGROUPENTITYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x697F6C0)
#define PROTO_LLMGROUPENTITYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x697F6F0)
#define PROTO_LLMGROUPENTITYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x697F4F0)
#define PROTO_LLMGROUPENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x697F4A0)

namespace Proto
{
	inline static constexpr unsigned int LLMGroupEntityData_TypeDefinitionIndex = 32442;

	class LLMGroupEntityData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMGroupEntityData_TypeDefinitionIndex)->GetStaticField(0x12768, 2);
		}
		::System::Int32 disLevel_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 guid_; // 0x28

		::System::Void _ctor(::Proto::LLMGroupEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMGroupEntityData*))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::LLMGroupEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMGroupEntityData*))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LLMGroupEntityData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMGroupEntityData*&))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_GET_GUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::LLMGroupEntityData* CreateInstance()
		{
			return ((::Proto::LLMGroupEntityData*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_DisLevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_GET_DISLEVEL_OFFSET))(this);
		}

		::Proto::LLMGroupEntityData* Clone()
		{
			return ((::Proto::LLMGroupEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_DisLevel(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_SET_DISLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::LLMGroupEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMGroupEntityData*))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMGroupEntityData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMGroupEntityData*&))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LLMGroupEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMGroupEntityData*))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

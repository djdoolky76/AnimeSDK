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

#define PROTO_CODEXGATHERABLESTAGETIME_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81978B0)
#define PROTO_CODEXGATHERABLESTAGETIME_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81978C0)
#define PROTO_CODEXGATHERABLESTAGETIME_CLEAR_OFFSET UNITYSDK_OFFSET(0x81973F0)
#define PROTO_CODEXGATHERABLESTAGETIME_CLONE_OFFSET UNITYSDK_OFFSET(0x81974D0)
#define PROTO_CODEXGATHERABLESTAGETIME_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8197620)
#define PROTO_CODEXGATHERABLESTAGETIME_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8197340)
#define PROTO_CODEXGATHERABLESTAGETIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x8197950)
#define PROTO_CODEXGATHERABLESTAGETIME_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81976B0)
#define PROTO_CODEXGATHERABLESTAGETIME_GET_ENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x8197870)
#define PROTO_CODEXGATHERABLESTAGETIME_GET_FIRSTSEENTIME_OFFSET UNITYSDK_OFFSET(0x8197BF0)
#define PROTO_CODEXGATHERABLESTAGETIME_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8197BC0)
#define PROTO_CODEXGATHERABLESTAGETIME_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81979B0)
#define PROTO_CODEXGATHERABLESTAGETIME_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8197960)
#define PROTO_CODEXGATHERABLESTAGETIME_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8197250)
#define PROTO_CODEXGATHERABLESTAGETIME_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8197490)
#define PROTO_CODEXGATHERABLESTAGETIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81977D0)
#define PROTO_CODEXGATHERABLESTAGETIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8197C00)
#define PROTO_CODEXGATHERABLESTAGETIME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8197AE0)
#define PROTO_CODEXGATHERABLESTAGETIME_SET_ENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x8197B10)
#define PROTO_CODEXGATHERABLESTAGETIME_SET_FIRSTSEENTIME_OFFSET UNITYSDK_OFFSET(0x8197610)
#define PROTO_CODEXGATHERABLESTAGETIME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8197980)
#define PROTO_CODEXGATHERABLESTAGETIME_WRITETO_OFFSET UNITYSDK_OFFSET(0x8197880)
#define PROTO_CODEXGATHERABLESTAGETIME__CCTOR_OFFSET UNITYSDK_OFFSET(0x8197B20)
#define PROTO_CODEXGATHERABLESTAGETIME__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8197690)
#define PROTO_CODEXGATHERABLESTAGETIME__CTOR_OFFSET UNITYSDK_OFFSET(0x81975C0)

namespace Proto
{
	inline static constexpr unsigned int CodexGatherableStageTime_TypeDefinitionIndex = 28038;

	class CodexGatherableStageTime : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexGatherableStageTime_TypeDefinitionIndex)->GetStaticField(0x1B4F0, 2);
		}
		::System::Int64 firstSeenTime_; // 0x20
		::System::UInt32 entityConfigId_; // 0x28

		::System::Void _ctor(::Proto::CodexGatherableStageTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexGatherableStageTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexGatherableStageTime*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexGatherableStageTime*&))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::CodexGatherableStageTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexGatherableStageTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexGatherableStageTime*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexGatherableStageTime*&))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::CodexGatherableStageTime* Clone()
		{
			return ((::Proto::CodexGatherableStageTime*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_CLONE_OFFSET))(this);
		}

		::System::Void set_FirstSeenTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_SET_FIRSTSEENTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::CodexGatherableStageTime* CreateInstance()
		{
			return ((::Proto::CodexGatherableStageTime*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_EntityConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_GET_ENTITYCONFIGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CodexGatherableStageTime* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexGatherableStageTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::CodexGatherableStageTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexGatherableStageTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_EntityConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_SET_ENTITYCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_GET_PARSER_OFFSET))();
		}

		::System::Int64 get_FirstSeenTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_GET_FIRSTSEENTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLESTAGETIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

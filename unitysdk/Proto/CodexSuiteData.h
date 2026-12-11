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

#define PROTO_CODEXSUITEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66096D0)
#define PROTO_CODEXSUITEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6609E40)
#define PROTO_CODEXSUITEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x66094E0)
#define PROTO_CODEXSUITEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6609BB0)
#define PROTO_CODEXSUITEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6609DD0)
#define PROTO_CODEXSUITEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6609430)
#define PROTO_CODEXSUITEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6609D90)
#define PROTO_CODEXSUITEDATA_GET_COMPLETETIME_OFFSET UNITYSDK_OFFSET(0x6609610)
#define PROTO_CODEXSUITEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6609960)
#define PROTO_CODEXSUITEDATA_GET_ISCOMPLETEREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x6609A80)
#define PROTO_CODEXSUITEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6609B40)
#define PROTO_CODEXSUITEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6609DB0)
#define PROTO_CODEXSUITEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66096E0)
#define PROTO_CODEXSUITEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6609CA0)
#define PROTO_CODEXSUITEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6609690)
#define PROTO_CODEXSUITEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6609A90)
#define PROTO_CODEXSUITEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6609810)
#define PROTO_CODEXSUITEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6609930)
#define PROTO_CODEXSUITEDATA_SET_COMPLETETIME_OFFSET UNITYSDK_OFFSET(0x6609B70)
#define PROTO_CODEXSUITEDATA_SET_ISCOMPLETEREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x6609DA0)
#define PROTO_CODEXSUITEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6609B80)
#define PROTO_CODEXSUITEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6609E60)
#define PROTO_CODEXSUITEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6609570)
#define PROTO_CODEXSUITEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6609670)
#define PROTO_CODEXSUITEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6609620)

namespace Proto
{
	inline static constexpr unsigned int CodexSuiteData_TypeDefinitionIndex = 30666;

	class CodexSuiteData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexSuiteData_TypeDefinitionIndex)->GetStaticField(0x15CB0, 2);
		}
		::System::Boolean isCompleteRewardTaken_; // 0x20
		::System::Byte _padding0[0x7];
		::System::Int64 completeTime_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CodexSuiteData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSuiteData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexSuiteData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSuiteData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_CompleteTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_GET_COMPLETETIME_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexSuiteData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexSuiteData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsCompleteRewardTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_GET_ISCOMPLETEREWARDTAKEN_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_CompleteTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_SET_COMPLETETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::CodexSuiteData* Clone()
		{
			return ((::Proto::CodexSuiteData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexSuiteData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSuiteData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::CodexSuiteData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexSuiteData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsCompleteRewardTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_SET_ISCOMPLETEREWARDTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CodexSuiteData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSuiteData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CodexSuiteData* CreateInstance()
		{
			return ((::Proto::CodexSuiteData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUITEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

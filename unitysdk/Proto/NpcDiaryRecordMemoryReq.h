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
namespace Proto { class NpcDiaryMemorySnippet; }
namespace System { class String; }

#define PROTO_NPCDIARYRECORDMEMORYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70DB930)
#define PROTO_NPCDIARYRECORDMEMORYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70DB2D0)
#define PROTO_NPCDIARYRECORDMEMORYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x70DB6C0)
#define PROTO_NPCDIARYRECORDMEMORYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x70DBDA0)
#define PROTO_NPCDIARYRECORDMEMORYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70DBC10)
#define PROTO_NPCDIARYRECORDMEMORYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70DB990)
#define PROTO_NPCDIARYRECORDMEMORYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x70DB6B0)
#define PROTO_NPCDIARYRECORDMEMORYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70DB580)
#define PROTO_NPCDIARYRECORDMEMORYREQ_GET_DIARYINDEX_OFFSET UNITYSDK_OFFSET(0x70DB820)
#define PROTO_NPCDIARYRECORDMEMORYREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x70DB2C0)
#define PROTO_NPCDIARYRECORDMEMORYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70DB280)
#define PROTO_NPCDIARYRECORDMEMORYREQ_GET_SNIPPETLIST_OFFSET UNITYSDK_OFFSET(0x70DB6A0)
#define PROTO_NPCDIARYRECORDMEMORYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70DBEB0)
#define PROTO_NPCDIARYRECORDMEMORYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70DB870)
#define PROTO_NPCDIARYRECORDMEMORYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70DBE30)
#define PROTO_NPCDIARYRECORDMEMORYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70DB940)
#define PROTO_NPCDIARYRECORDMEMORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70DBFE0)
#define PROTO_NPCDIARYRECORDMEMORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70DAE10)
#define PROTO_NPCDIARYRECORDMEMORYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70DB830)
#define PROTO_NPCDIARYRECORDMEMORYREQ_SET_DIARYINDEX_OFFSET UNITYSDK_OFFSET(0x70DB240)
#define PROTO_NPCDIARYRECORDMEMORYREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x70DBEA0)
#define PROTO_NPCDIARYRECORDMEMORYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70DB250)
#define PROTO_NPCDIARYRECORDMEMORYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x70DB900)
#define PROTO_NPCDIARYRECORDMEMORYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x70DB450)
#define PROTO_NPCDIARYRECORDMEMORYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70DB170)
#define PROTO_NPCDIARYRECORDMEMORYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x70DB020)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryRecordMemoryReq_TypeDefinitionIndex = 35804;

	class NpcDiaryRecordMemoryReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryRecordMemoryReq_TypeDefinitionIndex)->GetStaticField(0x13868, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcDiaryMemorySnippet*>** StaticGet__repeated_snippetList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcDiaryMemorySnippet*>**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryRecordMemoryReq_TypeDefinitionIndex)->GetStaticField(0x13870, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDiaryMemorySnippet*>* snippetList_; // 0x20
		::System::UInt32 diaryIndex_; // 0x28
		::System::UInt32 npcCfgId_; // 0x2C

		::System::Void _ctor(::Proto::NpcDiaryRecordMemoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryRecordMemoryReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_DiaryIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_SET_DIARYINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDiaryMemorySnippet*>* get_SnippetList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDiaryMemorySnippet*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_GET_SNIPPETLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcDiaryRecordMemoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDiaryRecordMemoryReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_DiaryIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_GET_DIARYINDEX_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcDiaryRecordMemoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryRecordMemoryReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDiaryRecordMemoryReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDiaryRecordMemoryReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDiaryRecordMemoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryRecordMemoryReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcDiaryRecordMemoryReq* CreateInstance()
		{
			return ((::Proto::NpcDiaryRecordMemoryReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcDiaryRecordMemoryReq* Clone()
		{
			return ((::Proto::NpcDiaryRecordMemoryReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcDiaryRecordMemoryReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryRecordMemoryReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

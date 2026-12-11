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
namespace Proto { class NpcDiaryMemoryParam; }
namespace System { class String; }

#define PROTO_NPCDIARYMEMORYSNIPPET_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F060B0)
#define PROTO_NPCDIARYMEMORYSNIPPET_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F06620)
#define PROTO_NPCDIARYMEMORYSNIPPET_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F064C0)
#define PROTO_NPCDIARYMEMORYSNIPPET_CLONE_OFFSET UNITYSDK_OFFSET(0x7F06B40)
#define PROTO_NPCDIARYMEMORYSNIPPET_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F05B40)
#define PROTO_NPCDIARYMEMORYSNIPPET_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F06240)
#define PROTO_NPCDIARYMEMORYSNIPPET_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F06230)
#define PROTO_NPCDIARYMEMORYSNIPPET_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F06110)
#define PROTO_NPCDIARYMEMORYSNIPPET_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x7F068D0)
#define PROTO_NPCDIARYMEMORYSNIPPET_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x7F060C0)
#define PROTO_NPCDIARYMEMORYSNIPPET_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0x7F06040)
#define PROTO_NPCDIARYMEMORYSNIPPET_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F06B00)
#define PROTO_NPCDIARYMEMORYSNIPPET_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F06CD0)
#define PROTO_NPCDIARYMEMORYSNIPPET_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F06C40)
#define PROTO_NPCDIARYMEMORYSNIPPET_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F06BD0)
#define PROTO_NPCDIARYMEMORYSNIPPET_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F05CD0)
#define PROTO_NPCDIARYMEMORYSNIPPET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F05F50)
#define PROTO_NPCDIARYMEMORYSNIPPET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F068F0)
#define PROTO_NPCDIARYMEMORYSNIPPET_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F060D0)
#define PROTO_NPCDIARYMEMORYSNIPPET_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x7F05DF0)
#define PROTO_NPCDIARYMEMORYSNIPPET_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x7F068E0)
#define PROTO_NPCDIARYMEMORYSNIPPET_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F06050)
#define PROTO_NPCDIARYMEMORYSNIPPET_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F06080)
#define PROTO_NPCDIARYMEMORYSNIPPET__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F067A0)
#define PROTO_NPCDIARYMEMORYSNIPPET__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F05D20)
#define PROTO_NPCDIARYMEMORYSNIPPET__CTOR_OFFSET UNITYSDK_OFFSET(0x7F05E00)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryMemorySnippet_TypeDefinitionIndex = 39698;

	class NpcDiaryMemorySnippet : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcDiaryMemoryParam*>** StaticGet__repeated_paramList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcDiaryMemoryParam*>**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryMemorySnippet_TypeDefinitionIndex)->GetStaticField(0x116B8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryMemorySnippet_TypeDefinitionIndex)->GetStaticField(0x116C0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDiaryMemoryParam*>* paramList_; // 0x20
		::System::UInt32 groupId_; // 0x28
		::System::UInt32 index_; // 0x2C

		::System::Void _ctor(::Proto::NpcDiaryMemorySnippet* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryMemorySnippet*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET__CCTOR_OFFSET))();
		}

		static ::Proto::NpcDiaryMemorySnippet* CreateInstance()
		{
			return ((::Proto::NpcDiaryMemorySnippet*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDiaryMemoryParam*>* get_ParamList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDiaryMemoryParam*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_GET_PARAMLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_GET_INDEX_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcDiaryMemorySnippet* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDiaryMemorySnippet*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDiaryMemorySnippet* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryMemorySnippet*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_GET_GROUPID_OFFSET))(this);
		}

		::System::Void set_Index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_GET_PARSER_OFFSET))();
		}

		::Proto::NpcDiaryMemorySnippet* Clone()
		{
			return ((::Proto::NpcDiaryMemorySnippet*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDiaryMemorySnippet*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDiaryMemorySnippet*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcDiaryMemorySnippet*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryMemorySnippet*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::NpcDiaryMemorySnippet* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryMemorySnippet*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYSNIPPET_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

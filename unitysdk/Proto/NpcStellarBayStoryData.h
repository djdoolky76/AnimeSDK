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

#define PROTO_NPCSTELLARBAYSTORYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A43AC0)
#define PROTO_NPCSTELLARBAYSTORYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A436C0)
#define PROTO_NPCSTELLARBAYSTORYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A43EC0)
#define PROTO_NPCSTELLARBAYSTORYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6A43BC0)
#define PROTO_NPCSTELLARBAYSTORYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A43AD0)
#define PROTO_NPCSTELLARBAYSTORYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A438C0)
#define PROTO_NPCSTELLARBAYSTORYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A43A40)
#define PROTO_NPCSTELLARBAYSTORYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A435A0)
#define PROTO_NPCSTELLARBAYSTORYDATA_GET_FINISHSTORYORDERLIST_OFFSET UNITYSDK_OFFSET(0x6A439C0)
#define PROTO_NPCSTELLARBAYSTORYDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6A43EB0)
#define PROTO_NPCSTELLARBAYSTORYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A44080)
#define PROTO_NPCSTELLARBAYSTORYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A43D80)
#define PROTO_NPCSTELLARBAYSTORYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A43A80)
#define PROTO_NPCSTELLARBAYSTORYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A43790)
#define PROTO_NPCSTELLARBAYSTORYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A43B80)
#define PROTO_NPCSTELLARBAYSTORYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A43CA0)
#define PROTO_NPCSTELLARBAYSTORYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A43490)
#define PROTO_NPCSTELLARBAYSTORYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A44050)
#define PROTO_NPCSTELLARBAYSTORYDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6A439B0)
#define PROTO_NPCSTELLARBAYSTORYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A43A50)
#define PROTO_NPCSTELLARBAYSTORYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A43D50)
#define PROTO_NPCSTELLARBAYSTORYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A43F90)
#define PROTO_NPCSTELLARBAYSTORYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A43C10)
#define PROTO_NPCSTELLARBAYSTORYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6A439D0)

namespace Proto
{
	inline static constexpr unsigned int NpcStellarBayStoryData_TypeDefinitionIndex = 32963;

	class NpcStellarBayStoryData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_finishStoryOrderList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcStellarBayStoryData_TypeDefinitionIndex)->GetStaticField(0x13D08, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcStellarBayStoryData_TypeDefinitionIndex)->GetStaticField(0x13D10, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* finishStoryOrderList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcStellarBayStoryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarBayStoryData*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcStellarBayStoryData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarBayStoryData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FinishStoryOrderList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_GET_FINISHSTORYORDERLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcStellarBayStoryData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcStellarBayStoryData*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcStellarBayStoryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarBayStoryData*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcStellarBayStoryData* CreateInstance()
		{
			return ((::Proto::NpcStellarBayStoryData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcStellarBayStoryData* Clone()
		{
			return ((::Proto::NpcStellarBayStoryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcStellarBayStoryData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcStellarBayStoryData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcStellarBayStoryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarBayStoryData*))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTELLARBAYSTORYDATA_GET_PARSER_OFFSET))();
		}
	};
}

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

#define PROTO_NPCAFFAIRMATCHINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E5E810)
#define PROTO_NPCAFFAIRMATCHINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E5F0F0)
#define PROTO_NPCAFFAIRMATCHINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E5EBE0)
#define PROTO_NPCAFFAIRMATCHINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6E5E820)
#define PROTO_NPCAFFAIRMATCHINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E5EDF0)
#define PROTO_NPCAFFAIRMATCHINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E5EAF0)
#define PROTO_NPCAFFAIRMATCHINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E5ECB0)
#define PROTO_NPCAFFAIRMATCHINFO_GET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0x6E5E9D0)
#define PROTO_NPCAFFAIRMATCHINFO_GET_CANDIDATENPCCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x6E5E6A0)
#define PROTO_NPCAFFAIRMATCHINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E5EF10)
#define PROTO_NPCAFFAIRMATCHINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E5E6B0)
#define PROTO_NPCAFFAIRMATCHINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E5ECC0)
#define PROTO_NPCAFFAIRMATCHINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E5E650)
#define PROTO_NPCAFFAIRMATCHINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E5E870)
#define PROTO_NPCAFFAIRMATCHINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E5EEC0)
#define PROTO_NPCAFFAIRMATCHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E5F1F0)
#define PROTO_NPCAFFAIRMATCHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E5E9E0)
#define PROTO_NPCAFFAIRMATCHINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E5F1C0)
#define PROTO_NPCAFFAIRMATCHINFO_SET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0x6E5E690)
#define PROTO_NPCAFFAIRMATCHINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E5F2A0)
#define PROTO_NPCAFFAIRMATCHINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E5E7E0)
#define PROTO_NPCAFFAIRMATCHINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E5F030)
#define PROTO_NPCAFFAIRMATCHINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E5E770)
#define PROTO_NPCAFFAIRMATCHINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6E5E6E0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairMatchInfo_TypeDefinitionIndex = 34859;

	class NpcAffairMatchInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairMatchInfo_TypeDefinitionIndex)->GetStaticField(0x11648, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_candidateNpcCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairMatchInfo_TypeDefinitionIndex)->GetStaticField(0x11650, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* candidateNpcCfgIdList_; // 0x20
		::System::UInt32 affairId_; // 0x28

		::System::Void _ctor(::Proto::NpcAffairMatchInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairMatchInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcAffairMatchInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairMatchInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AffairId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_SET_AFFAIRID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CandidateNpcCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_GET_CANDIDATENPCCFGIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcAffairMatchInfo* Clone()
		{
			return ((::Proto::NpcAffairMatchInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_AffairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_GET_AFFAIRID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairMatchInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairMatchInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcAffairMatchInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairMatchInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcAffairMatchInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairMatchInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcAffairMatchInfo* CreateInstance()
		{
			return ((::Proto::NpcAffairMatchInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairMatchInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairMatchInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRMATCHINFO_TOSTRING_OFFSET))(this);
		}
	};
}

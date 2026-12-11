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
namespace Proto { class LLMGroupEntityData; }
namespace System { class String; }

#define PROTO_LLMGROUPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62D3080)
#define PROTO_LLMGROUPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62D3BE0)
#define PROTO_LLMGROUPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x62D27B0)
#define PROTO_LLMGROUPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x62D2EF0)
#define PROTO_LLMGROUPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D3DD0)
#define PROTO_LLMGROUPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62D35A0)
#define PROTO_LLMGROUPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x62D3440)
#define PROTO_LLMGROUPDATA_GET_AGENTS_OFFSET UNITYSDK_OFFSET(0x62D2A10)
#define PROTO_LLMGROUPDATA_GET_AVATARS_OFFSET UNITYSDK_OFFSET(0x62D2A00)
#define PROTO_LLMGROUPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62D3480)
#define PROTO_LLMGROUPDATA_GET_ENTITIES_OFFSET UNITYSDK_OFFSET(0x62D27A0)
#define PROTO_LLMGROUPDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x62D3BD0)
#define PROTO_LLMGROUPDATA_GET_OWNERNPCID_OFFSET UNITYSDK_OFFSET(0x62D3420)
#define PROTO_LLMGROUPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62D33F0)
#define PROTO_LLMGROUPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62D2D40)
#define PROTO_LLMGROUPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D2A20)
#define PROTO_LLMGROUPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62D2F60)
#define PROTO_LLMGROUPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D2E70)
#define PROTO_LLMGROUPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D3A30)
#define PROTO_LLMGROUPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62D2AF0)
#define PROTO_LLMGROUPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62D3450)
#define PROTO_LLMGROUPDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x62D3D90)
#define PROTO_LLMGROUPDATA_SET_OWNERNPCID_OFFSET UNITYSDK_OFFSET(0x62D3430)
#define PROTO_LLMGROUPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62D2EC0)
#define PROTO_LLMGROUPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x62D3DA0)
#define PROTO_LLMGROUPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x62D3240)
#define PROTO_LLMGROUPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62D3090)
#define PROTO_LLMGROUPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x62D2FD0)

namespace Proto
{
	inline static constexpr unsigned int LLMGroupData_TypeDefinitionIndex = 28781;

	class LLMGroupData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMGroupData_TypeDefinitionIndex)->GetStaticField(0x12740, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_agents_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(LLMGroupData_TypeDefinitionIndex)->GetStaticField(0x12748, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::LLMGroupEntityData*>** StaticGet__repeated_avatars_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LLMGroupEntityData*>**)Il2CppClass::FromTypeDefinitionIndex(LLMGroupData_TypeDefinitionIndex)->GetStaticField(0x12750, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::LLMGroupEntityData*>** StaticGet__repeated_entities_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LLMGroupEntityData*>**)Il2CppClass::FromTypeDefinitionIndex(LLMGroupData_TypeDefinitionIndex)->GetStaticField(0x12758, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMGroupEntityData*>* avatars_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* agents_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMGroupEntityData*>* entities_; // 0x30
		::System::UInt32 ownerNpcId_; // 0x38
		::System::UInt32 groupId_; // 0x3C

		::System::Void _ctor(::Proto::LLMGroupData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMGroupData*))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMGroupEntityData*>* get_Entities()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMGroupEntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_GET_ENTITIES_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMGroupEntityData*>* get_Avatars()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMGroupEntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_GET_AVATARS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_Agents()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_GET_AGENTS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::LLMGroupData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMGroupData*))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMGroupData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMGroupData*&))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::LLMGroupData* Clone()
		{
			return ((::Proto::LLMGroupData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_OwnerNpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_GET_OWNERNPCID_OFFSET))(this);
		}

		::System::Void set_OwnerNpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_SET_OWNERNPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::LLMGroupData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMGroupData*))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LLMGroupData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMGroupData*&))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_GET_GROUPID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::LLMGroupData* CreateInstance()
		{
			return ((::Proto::LLMGroupData*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LLMGroupData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMGroupData*))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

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
namespace Proto { class EntityLockInfo; }
namespace Proto { class NpcActionData; }
namespace Proto { class NpcShareStateData; }
namespace System { class String; }

#define PROTO_NPCCLIENTENTITYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x823D580)
#define PROTO_NPCCLIENTENTITYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x823D590)
#define PROTO_NPCCLIENTENTITYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x823DB00)
#define PROTO_NPCCLIENTENTITYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x823E3D0)
#define PROTO_NPCCLIENTENTITYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x823EA30)
#define PROTO_NPCCLIENTENTITYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x823D850)
#define PROTO_NPCCLIENTENTITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x823D530)
#define PROTO_NPCCLIENTENTITYDATA_GET_CLIENTSEQ_OFFSET UNITYSDK_OFFSET(0x823E6E0)
#define PROTO_NPCCLIENTENTITYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x823D200)
#define PROTO_NPCCLIENTENTITYDATA_GET_GOALID_OFFSET UNITYSDK_OFFSET(0x823EB60)
#define PROTO_NPCCLIENTENTITYDATA_GET_LOCKINFO_OFFSET UNITYSDK_OFFSET(0x823D540)
#define PROTO_NPCCLIENTENTITYDATA_GET_NPCACTIONDATALIST_OFFSET UNITYSDK_OFFSET(0x823DDC0)
#define PROTO_NPCCLIENTENTITYDATA_GET_NPCSHARESTATE_OFFSET UNITYSDK_OFFSET(0x823EB40)
#define PROTO_NPCCLIENTENTITYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x823D500)
#define PROTO_NPCCLIENTENTITYDATA_GET_TRANSPORTMAKEID_OFFSET UNITYSDK_OFFSET(0x823E750)
#define PROTO_NPCCLIENTENTITYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x823DDD0)
#define PROTO_NPCCLIENTENTITYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x823D3D0)
#define PROTO_NPCCLIENTENTITYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x823DD70)
#define PROTO_NPCCLIENTENTITYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x823E9F0)
#define PROTO_NPCCLIENTENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x823E760)
#define PROTO_NPCCLIENTENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x823E000)
#define PROTO_NPCCLIENTENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x823E6B0)
#define PROTO_NPCCLIENTENTITYDATA_SET_CLIENTSEQ_OFFSET UNITYSDK_OFFSET(0x823E700)
#define PROTO_NPCCLIENTENTITYDATA_SET_GOALID_OFFSET UNITYSDK_OFFSET(0x823E710)
#define PROTO_NPCCLIENTENTITYDATA_SET_LOCKINFO_OFFSET UNITYSDK_OFFSET(0x823E6F0)
#define PROTO_NPCCLIENTENTITYDATA_SET_NPCSHARESTATE_OFFSET UNITYSDK_OFFSET(0x823DD60)
#define PROTO_NPCCLIENTENTITYDATA_SET_TRANSPORTMAKEID_OFFSET UNITYSDK_OFFSET(0x823EB50)
#define PROTO_NPCCLIENTENTITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x823E720)
#define PROTO_NPCCLIENTENTITYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x823D550)
#define PROTO_NPCCLIENTENTITYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x823E5C0)
#define PROTO_NPCCLIENTENTITYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x823E420)
#define PROTO_NPCCLIENTENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x823D320)

namespace Proto
{
	inline static constexpr unsigned int NpcClientEntityData_TypeDefinitionIndex = 28418;

	class NpcClientEntityData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcActionData*>** StaticGet__repeated_npcActionDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcActionData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcClientEntityData_TypeDefinitionIndex)->GetStaticField(0x137C0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcClientEntityData_TypeDefinitionIndex)->GetStaticField(0x137C8, 2);
		}
		::Proto::EntityLockInfo* lockInfo_; // 0x20
		::Proto::NpcShareStateData* npcShareState_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionData*>* npcActionDataList_; // 0x30
		::System::UInt32 clientSeq_; // 0x38
		::System::Byte _padding0[0x4];
		::System::UInt64 goalId_; // 0x40
		::System::UInt64 transportMakeId_; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcClientEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClientEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcClientEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcClientEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::EntityLockInfo* get_LockInfo()
		{
			return ((::Proto::EntityLockInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_GET_LOCKINFO_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcClientEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClientEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcShareState(::Proto::NpcShareStateData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShareStateData*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_SET_NPCSHARESTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcClientEntityData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClientEntityData*&))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionData*>* get_NpcActionDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_GET_NPCACTIONDATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcClientEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClientEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcClientEntityData* Clone()
		{
			return ((::Proto::NpcClientEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_ClientSeq()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_GET_CLIENTSEQ_OFFSET))(this);
		}

		::System::Void set_LockInfo(::Proto::EntityLockInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_SET_LOCKINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ClientSeq(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_SET_CLIENTSEQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GoalId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_SET_GOALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_TransportMakeId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_GET_TRANSPORTMAKEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcClientEntityData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcClientEntityData*&))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::NpcClientEntityData* CreateInstance()
		{
			return ((::Proto::NpcClientEntityData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcShareStateData* get_NpcShareState()
		{
			return ((::Proto::NpcShareStateData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_GET_NPCSHARESTATE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TransportMakeId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_SET_TRANSPORTMAKEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_GoalId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA_GET_GOALID_OFFSET))(this);
		}
	};
}

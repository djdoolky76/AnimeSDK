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

#define PROTO_SCARECROWDELEGATIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71BD9D0)
#define PROTO_SCARECROWDELEGATIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71BD7C0)
#define PROTO_SCARECROWDELEGATIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x71BE280)
#define PROTO_SCARECROWDELEGATIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x71BDF60)
#define PROTO_SCARECROWDELEGATIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71BE4A0)
#define PROTO_SCARECROWDELEGATIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71BDD30)
#define PROTO_SCARECROWDELEGATIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x71BE110)
#define PROTO_SCARECROWDELEGATIONDATA_GET_DELEGATIONTYPE_OFFSET UNITYSDK_OFFSET(0x71BE490)
#define PROTO_SCARECROWDELEGATIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71BE160)
#define PROTO_SCARECROWDELEGATIONDATA_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x71BE620)
#define PROTO_SCARECROWDELEGATIONDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x71BE5C0)
#define PROTO_SCARECROWDELEGATIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71BD960)
#define PROTO_SCARECROWDELEGATIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71BE5D0)
#define PROTO_SCARECROWDELEGATIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71BDE30)
#define PROTO_SCARECROWDELEGATIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71BDBC0)
#define PROTO_SCARECROWDELEGATIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71BE570)
#define PROTO_SCARECROWDELEGATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71BE350)
#define PROTO_SCARECROWDELEGATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71BD9E0)
#define PROTO_SCARECROWDELEGATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71BE130)
#define PROTO_SCARECROWDELEGATIONDATA_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x71BE120)
#define PROTO_SCARECROWDELEGATIONDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x71BD990)
#define PROTO_SCARECROWDELEGATIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71BD790)
#define PROTO_SCARECROWDELEGATIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x71BD9A0)
#define PROTO_SCARECROWDELEGATIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x71BE050)
#define PROTO_SCARECROWDELEGATIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71BE420)
#define PROTO_SCARECROWDELEGATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x71BDFB0)

namespace Proto
{
	inline static constexpr unsigned int ScarecrowDelegationData_TypeDefinitionIndex = 36370;

	class ScarecrowDelegationData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ScarecrowDelegationData_TypeDefinitionIndex)->GetStaticField(0x11A28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_delegationType_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ScarecrowDelegationData_TypeDefinitionIndex)->GetStaticField(0x11A30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* delegationType_; // 0x20
		::System::UInt64 entityGuid_; // 0x28
		::System::UInt32 npcCfgId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ScarecrowDelegationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScarecrowDelegationData*))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ScarecrowDelegationData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScarecrowDelegationData*&))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ScarecrowDelegationData* Clone()
		{
			return ((::Proto::ScarecrowDelegationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ScarecrowDelegationData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ScarecrowDelegationData*))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ScarecrowDelegationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScarecrowDelegationData*))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DelegationType()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_GET_DELEGATIONTYPE_OFFSET))(this);
		}

		static ::Proto::ScarecrowDelegationData* CreateInstance()
		{
			return ((::Proto::ScarecrowDelegationData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ScarecrowDelegationData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ScarecrowDelegationData*&))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ScarecrowDelegationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScarecrowDelegationData*))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATA_GET_ENTITYGUID_OFFSET))(this);
		}
	};
}

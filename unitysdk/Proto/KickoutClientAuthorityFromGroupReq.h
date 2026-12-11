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
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64BEFD0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64BE670)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x64BF260)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x64BE7A0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64BEC80)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64BEAA0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x64BF110)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64BEDD0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x64BF250)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_GET_OBJECTGUIDLIST_OFFSET UNITYSDK_OFFSET(0x64BF590)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64BF5A0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x64BF100)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64BF120)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64BEFE0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64BE830)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64BEA50)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64BE8A0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64BF3B0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64BED90)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x64BF580)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x64BED80)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64BF610)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x64BF5E0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x64BEEF0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64BE600)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x64BE510)

namespace Proto
{
	inline static constexpr unsigned int KickoutClientAuthorityFromGroupReq_TypeDefinitionIndex = 29814;

	class KickoutClientAuthorityFromGroupReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(KickoutClientAuthorityFromGroupReq_TypeDefinitionIndex)->GetStaticField(0x146A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_objectGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(KickoutClientAuthorityFromGroupReq_TypeDefinitionIndex)->GetStaticField(0x146B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* objectGuidList_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::System::UInt32 groupId_; // 0x30

		::System::Void _ctor(::Proto::KickoutClientAuthorityFromGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::KickoutClientAuthorityFromGroupReq*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::KickoutClientAuthorityFromGroupReq* Clone()
		{
			return ((::Proto::KickoutClientAuthorityFromGroupReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::KickoutClientAuthorityFromGroupReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::KickoutClientAuthorityFromGroupReq*&))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::KickoutClientAuthorityFromGroupReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::KickoutClientAuthorityFromGroupReq*&))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::KickoutClientAuthorityFromGroupReq* CreateInstance()
		{
			return ((::Proto::KickoutClientAuthorityFromGroupReq*(*)())((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::KickoutClientAuthorityFromGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::KickoutClientAuthorityFromGroupReq*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::KickoutClientAuthorityFromGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::KickoutClientAuthorityFromGroupReq*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_GET_GROUPID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::KickoutClientAuthorityFromGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::KickoutClientAuthorityFromGroupReq*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ObjectGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_GET_OBJECTGUIDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPREQ_TOSTRING_OFFSET))(this);
		}
	};
}

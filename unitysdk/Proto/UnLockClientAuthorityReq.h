#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ApplyClientAuthorityReason.h"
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

#define PROTO_UNLOCKCLIENTAUTHORITYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73BB3A0)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73BBAC0)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x73BAB60)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x73BBDC0)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73BBCC0)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73BAE90)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x73BBE60)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73BB3B0)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_GET_OBJECTGUIDLIST_OFFSET UNITYSDK_OFFSET(0x73BB510)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_GET_OBJECTGUID_OFFSET UNITYSDK_OFFSET(0x73BB080)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73BB2E0)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x73BAB40)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x73BB4D0)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73BB750)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73BB620)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73BAE20)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73BB350)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73BB8E0)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73BB090)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73BB8A0)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_SET_OBJECTGUID_OFFSET UNITYSDK_OFFSET(0x73BADA0)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x73BAB50)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x73BBE50)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73BB320)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x73BB4E0)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x73BACC0)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73BB520)
#define PROTO_UNLOCKCLIENTAUTHORITYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x73BADB0)

namespace Proto
{
	inline static constexpr unsigned int UnLockClientAuthorityReq_TypeDefinitionIndex = 37185;

	class UnLockClientAuthorityReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UnLockClientAuthorityReq_TypeDefinitionIndex)->GetStaticField(0x1AAB8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_objectGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(UnLockClientAuthorityReq_TypeDefinitionIndex)->GetStaticField(0x1AAC0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* objectGuidList_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::Proto::ApplyClientAuthorityReason reason_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 objectGuid_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UnLockClientAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ApplyClientAuthorityReason get_Reason()
		{
			return ((::Proto::ApplyClientAuthorityReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_GET_REASON_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::ApplyClientAuthorityReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ObjectGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_SET_OBJECTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::UnLockClientAuthorityReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityReq*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_ObjectGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_GET_OBJECTGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UnLockClientAuthorityReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UnLockClientAuthorityReq*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UnLockClientAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ObjectGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_GET_OBJECTGUIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::UnLockClientAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::UnLockClientAuthorityReq* CreateInstance()
		{
			return ((::Proto::UnLockClientAuthorityReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::UnLockClientAuthorityReq* Clone()
		{
			return ((::Proto::UnLockClientAuthorityReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::UnLockClientAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UnLockClientAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

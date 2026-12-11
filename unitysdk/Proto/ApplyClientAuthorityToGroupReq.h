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

#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E26640)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E27260)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E268A0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6E26BE0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E27110)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E266B0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E262C0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E263B0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0x6E26B60)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_GET_ISPREEMPT_OFFSET UNITYSDK_OFFSET(0x6E27210)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_GET_OBJECTGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6E27580)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E273D0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x6E26650)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6E26A00)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E27450)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E26A20)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E26B70)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E26660)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E26C70)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E26E70)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E27410)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_SET_ISLOCK_OFFSET UNITYSDK_OFFSET(0x6E275C0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_SET_ISPREEMPT_OFFSET UNITYSDK_OFFSET(0x6E27220)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x6E275D0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6E26A10)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E27230)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E27590)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E262D0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E265D0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6E264D0)

namespace Proto
{
	inline static constexpr unsigned int ApplyClientAuthorityToGroupReq_TypeDefinitionIndex = 34731;

	class ApplyClientAuthorityToGroupReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_objectGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(ApplyClientAuthorityToGroupReq_TypeDefinitionIndex)->GetStaticField(0x1A730, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ApplyClientAuthorityToGroupReq_TypeDefinitionIndex)->GetStaticField(0x1A738, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* objectGuidList_; // 0x28
		::System::Boolean isPreempt_; // 0x30
		::System::Boolean isLock_; // 0x31
		::System::Byte _padding0[0x2];
		::Proto::ApplyClientAuthorityReason reason_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ApplyClientAuthorityToGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityToGroupReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ApplyClientAuthorityToGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ApplyClientAuthorityToGroupReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ApplyClientAuthorityReason get_Reason()
		{
			return ((::Proto::ApplyClientAuthorityReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_GET_REASON_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ApplyClientAuthorityToGroupReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ApplyClientAuthorityToGroupReq*&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::ApplyClientAuthorityToGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityToGroupReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::ApplyClientAuthorityToGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityToGroupReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsLock()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_GET_ISLOCK_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ApplyClientAuthorityToGroupReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityToGroupReq*&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ApplyClientAuthorityToGroupReq* Clone()
		{
			return ((::Proto::ApplyClientAuthorityToGroupReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ApplyClientAuthorityToGroupReq* CreateInstance()
		{
			return ((::Proto::ApplyClientAuthorityToGroupReq*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_IsPreempt()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_GET_ISPREEMPT_OFFSET))(this);
		}

		::System::Void set_IsPreempt(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_SET_ISPREEMPT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ObjectGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_GET_OBJECTGUIDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsLock(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_SET_ISLOCK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Reason(::Proto::ApplyClientAuthorityReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}
	};
}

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

#define PROTO_APPLYCLIENTAUTHORITYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72D1CC0)
#define PROTO_APPLYCLIENTAUTHORITYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72D1080)
#define PROTO_APPLYCLIENTAUTHORITYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x72D0B80)
#define PROTO_APPLYCLIENTAUTHORITYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x72D1420)
#define PROTO_APPLYCLIENTAUTHORITYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72D0F30)
#define PROTO_APPLYCLIENTAUTHORITYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72D1530)
#define PROTO_APPLYCLIENTAUTHORITYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x72D1D20)
#define PROTO_APPLYCLIENTAUTHORITYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72D08B0)
#define PROTO_APPLYCLIENTAUTHORITYREQ_GET_EXTENDAPPLYGROUP_OFFSET UNITYSDK_OFFSET(0x72D1CD0)
#define PROTO_APPLYCLIENTAUTHORITYREQ_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0x72D12C0)
#define PROTO_APPLYCLIENTAUTHORITYREQ_GET_ISPREEMPT_OFFSET UNITYSDK_OFFSET(0x72D0F20)
#define PROTO_APPLYCLIENTAUTHORITYREQ_GET_OBJECTGUIDLIST_OFFSET UNITYSDK_OFFSET(0x72D1D30)
#define PROTO_APPLYCLIENTAUTHORITYREQ_GET_OBJECTGUID_OFFSET UNITYSDK_OFFSET(0x72D1E20)
#define PROTO_APPLYCLIENTAUTHORITYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72D1CE0)
#define PROTO_APPLYCLIENTAUTHORITYREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x72D1E30)
#define PROTO_APPLYCLIENTAUTHORITYREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x72D0A50)
#define PROTO_APPLYCLIENTAUTHORITYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72D1770)
#define PROTO_APPLYCLIENTAUTHORITYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72D12D0)
#define PROTO_APPLYCLIENTAUTHORITYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72D14B0)
#define PROTO_APPLYCLIENTAUTHORITYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72D1030)
#define PROTO_APPLYCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72D0CE0)
#define PROTO_APPLYCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72D18A0)
#define PROTO_APPLYCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72D0870)
#define PROTO_APPLYCLIENTAUTHORITYREQ_SET_EXTENDAPPLYGROUP_OFFSET UNITYSDK_OFFSET(0x72D12A0)
#define PROTO_APPLYCLIENTAUTHORITYREQ_SET_ISLOCK_OFFSET UNITYSDK_OFFSET(0x72D0A40)
#define PROTO_APPLYCLIENTAUTHORITYREQ_SET_ISPREEMPT_OFFSET UNITYSDK_OFFSET(0x72D0F10)
#define PROTO_APPLYCLIENTAUTHORITYREQ_SET_OBJECTGUID_OFFSET UNITYSDK_OFFSET(0x72D12B0)
#define PROTO_APPLYCLIENTAUTHORITYREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x72D0B70)
#define PROTO_APPLYCLIENTAUTHORITYREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x72D1520)
#define PROTO_APPLYCLIENTAUTHORITYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72D1740)
#define PROTO_APPLYCLIENTAUTHORITYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x72D1C90)
#define PROTO_APPLYCLIENTAUTHORITYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x72D1D40)
#define PROTO_APPLYCLIENTAUTHORITYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72D0A60)
#define PROTO_APPLYCLIENTAUTHORITYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x72D09D0)

namespace Proto
{
	inline static constexpr unsigned int ApplyClientAuthorityReq_TypeDefinitionIndex = 36956;

	class ApplyClientAuthorityReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ApplyClientAuthorityReq_TypeDefinitionIndex)->GetStaticField(0x1A718, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_objectGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(ApplyClientAuthorityReq_TypeDefinitionIndex)->GetStaticField(0x1A720, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* objectGuidList_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::System::Boolean isLock_; // 0x30
		::System::Boolean extendApplyGroup_; // 0x31
		::System::Boolean isPreempt_; // 0x32
		::System::Byte _padding0[0x1];
		::Proto::ApplyClientAuthorityReason reason_; // 0x34
		::System::UInt64 objectGuid_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ApplyClientAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsLock(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_SET_ISLOCK_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::ApplyClientAuthorityReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsPreempt(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_SET_ISPREEMPT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsPreempt()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_GET_ISPREEMPT_OFFSET))(this);
		}

		static ::Proto::ApplyClientAuthorityReq* CreateInstance()
		{
			return ((::Proto::ApplyClientAuthorityReq*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ExtendApplyGroup(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_SET_EXTENDAPPLYGROUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ObjectGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_SET_OBJECTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsLock()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_GET_ISLOCK_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ApplyClientAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ApplyClientAuthorityReq* Clone()
		{
			return ((::Proto::ApplyClientAuthorityReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ApplyClientAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ApplyClientAuthorityReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityReq*&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_ExtendApplyGroup()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_GET_EXTENDAPPLYGROUP_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ApplyClientAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ApplyClientAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ObjectGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_GET_OBJECTGUIDLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ApplyClientAuthorityReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ApplyClientAuthorityReq*&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_ObjectGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_GET_OBJECTGUID_OFFSET))(this);
		}

		::Proto::ApplyClientAuthorityReason get_Reason()
		{
			return ((::Proto::ApplyClientAuthorityReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYREQ_GET_REASON_OFFSET))(this);
		}
	};
}

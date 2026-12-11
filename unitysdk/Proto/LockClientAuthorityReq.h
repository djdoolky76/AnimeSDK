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

#define PROTO_LOCKCLIENTAUTHORITYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x820D790)
#define PROTO_LOCKCLIENTAUTHORITYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x820E300)
#define PROTO_LOCKCLIENTAUTHORITYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x820D600)
#define PROTO_LOCKCLIENTAUTHORITYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x820DC20)
#define PROTO_LOCKCLIENTAUTHORITYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x820E190)
#define PROTO_LOCKCLIENTAUTHORITYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x820D900)
#define PROTO_LOCKCLIENTAUTHORITYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x820DFF0)
#define PROTO_LOCKCLIENTAUTHORITYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x820DAF0)
#define PROTO_LOCKCLIENTAUTHORITYREQ_GET_OBJECTGUIDLIST_OFFSET UNITYSDK_OFFSET(0x820E2F0)
#define PROTO_LOCKCLIENTAUTHORITYREQ_GET_OBJECTGUID_OFFSET UNITYSDK_OFFSET(0x820DC10)
#define PROTO_LOCKCLIENTAUTHORITYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x820D370)
#define PROTO_LOCKCLIENTAUTHORITYREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x820DD20)
#define PROTO_LOCKCLIENTAUTHORITYREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x820D1D0)
#define PROTO_LOCKCLIENTAUTHORITYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x820E040)
#define PROTO_LOCKCLIENTAUTHORITYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x820D7A0)
#define PROTO_LOCKCLIENTAUTHORITYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x820DCB0)
#define PROTO_LOCKCLIENTAUTHORITYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x820E290)
#define PROTO_LOCKCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x820DE10)
#define PROTO_LOCKCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x820D3B0)
#define PROTO_LOCKCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x820E000)
#define PROTO_LOCKCLIENTAUTHORITYREQ_SET_OBJECTGUID_OFFSET UNITYSDK_OFFSET(0x820D360)
#define PROTO_LOCKCLIENTAUTHORITYREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x820E2E0)
#define PROTO_LOCKCLIENTAUTHORITYREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x820D350)
#define PROTO_LOCKCLIENTAUTHORITYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x820D8D0)
#define PROTO_LOCKCLIENTAUTHORITYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x820D760)
#define PROTO_LOCKCLIENTAUTHORITYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x820DD30)
#define PROTO_LOCKCLIENTAUTHORITYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x820D2E0)
#define PROTO_LOCKCLIENTAUTHORITYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x820D1E0)

namespace Proto
{
	inline static constexpr unsigned int LockClientAuthorityReq_TypeDefinitionIndex = 28315;

	class LockClientAuthorityReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LockClientAuthorityReq_TypeDefinitionIndex)->GetStaticField(0x1A870, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_objectGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(LockClientAuthorityReq_TypeDefinitionIndex)->GetStaticField(0x1A878, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* objectGuidList_; // 0x28
		::System::UInt64 objectGuid_; // 0x30
		::Proto::ApplyClientAuthorityReason reason_; // 0x38

		::System::Void _ctor(::Proto::LockClientAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LockClientAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ObjectGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_SET_OBJECTGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LockClientAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LockClientAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_ObjectGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_GET_OBJECTGUID_OFFSET))(this);
		}

		::Proto::LockClientAuthorityReq* Clone()
		{
			return ((::Proto::LockClientAuthorityReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_CLONE_OFFSET))(this);
		}

		::Proto::ApplyClientAuthorityReason get_Reason()
		{
			return ((::Proto::ApplyClientAuthorityReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_GET_REASON_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::LockClientAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LockClientAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::LockClientAuthorityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LockClientAuthorityReq*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::LockClientAuthorityReq* CreateInstance()
		{
			return ((::Proto::LockClientAuthorityReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::LockClientAuthorityReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LockClientAuthorityReq*&))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Reason(::Proto::ApplyClientAuthorityReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::LockClientAuthorityReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LockClientAuthorityReq*&))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ObjectGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_GET_OBJECTGUIDLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}

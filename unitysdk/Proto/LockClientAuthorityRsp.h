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
namespace System { class String; }

#define PROTO_LOCKCLIENTAUTHORITYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BDE740)
#define PROTO_LOCKCLIENTAUTHORITYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BDEA00)
#define PROTO_LOCKCLIENTAUTHORITYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BDE800)
#define PROTO_LOCKCLIENTAUTHORITYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7BDE690)
#define PROTO_LOCKCLIENTAUTHORITYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BDE1F0)
#define PROTO_LOCKCLIENTAUTHORITYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BDDFE0)
#define PROTO_LOCKCLIENTAUTHORITYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BDE7E0)
#define PROTO_LOCKCLIENTAUTHORITYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BDE570)
#define PROTO_LOCKCLIENTAUTHORITYRSP_GET_OBJECTGUIDLIST_OFFSET UNITYSDK_OFFSET(0x7BDEF20)
#define PROTO_LOCKCLIENTAUTHORITYRSP_GET_OBJECTGUID_OFFSET UNITYSDK_OFFSET(0x7BDE480)
#define PROTO_LOCKCLIENTAUTHORITYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BDE7A0)
#define PROTO_LOCKCLIENTAUTHORITYRSP_GET_REASON_OFFSET UNITYSDK_OFFSET(0x7BDE790)
#define PROTO_LOCKCLIENTAUTHORITYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7BDDE60)
#define PROTO_LOCKCLIENTAUTHORITYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BDE8D0)
#define PROTO_LOCKCLIENTAUTHORITYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BDDDF0)
#define PROTO_LOCKCLIENTAUTHORITYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BDDE70)
#define PROTO_LOCKCLIENTAUTHORITYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BDE2F0)
#define PROTO_LOCKCLIENTAUTHORITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BDE0E0)
#define PROTO_LOCKCLIENTAUTHORITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BDEC60)
#define PROTO_LOCKCLIENTAUTHORITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BDE750)
#define PROTO_LOCKCLIENTAUTHORITYRSP_SET_OBJECTGUID_OFFSET UNITYSDK_OFFSET(0x7BDE7F0)
#define PROTO_LOCKCLIENTAUTHORITYRSP_SET_REASON_OFFSET UNITYSDK_OFFSET(0x7BDE700)
#define PROTO_LOCKCLIENTAUTHORITYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7BDDE50)
#define PROTO_LOCKCLIENTAUTHORITYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BDE3B0)
#define PROTO_LOCKCLIENTAUTHORITYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BDE710)
#define PROTO_LOCKCLIENTAUTHORITYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BDE490)
#define PROTO_LOCKCLIENTAUTHORITYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BDE340)
#define PROTO_LOCKCLIENTAUTHORITYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7BDE3E0)

namespace Proto
{
	inline static constexpr unsigned int LockClientAuthorityRsp_TypeDefinitionIndex = 38128;

	class LockClientAuthorityRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_objectGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(LockClientAuthorityRsp_TypeDefinitionIndex)->GetStaticField(0x1A880, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LockClientAuthorityRsp_TypeDefinitionIndex)->GetStaticField(0x1A888, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* objectGuidList_; // 0x20
		::System::UInt64 objectGuid_; // 0x28
		::Proto::ApplyClientAuthorityReason reason_; // 0x30
		::System::Int32 retcode_; // 0x34

		::System::Void _ctor(::Proto::LockClientAuthorityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LockClientAuthorityRsp*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::LockClientAuthorityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LockClientAuthorityRsp*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LockClientAuthorityRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LockClientAuthorityRsp*&))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::LockClientAuthorityRsp* CreateInstance()
		{
			return ((::Proto::LockClientAuthorityRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LockClientAuthorityRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LockClientAuthorityRsp*&))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_ObjectGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_GET_OBJECTGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::LockClientAuthorityRsp* Clone()
		{
			return ((::Proto::LockClientAuthorityRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::ApplyClientAuthorityReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ApplyClientAuthorityReason get_Reason()
		{
			return ((::Proto::ApplyClientAuthorityReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_GET_REASON_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::LockClientAuthorityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LockClientAuthorityRsp*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ObjectGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_SET_OBJECTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::LockClientAuthorityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LockClientAuthorityRsp*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ObjectGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYRSP_GET_OBJECTGUIDLIST_OFFSET))(this);
		}
	};
}

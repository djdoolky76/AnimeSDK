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

#define PROTO_UNLOCKCLIENTAUTHORITYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E0A020)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E0AC40)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E0A890)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6E0A040)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E0AB40)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E0A2D0)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E0AEA0)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E0A9A0)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_GET_OBJECTGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6E0AAE0)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_GET_OBJECTGUID_OFFSET UNITYSDK_OFFSET(0x6E0AAD0)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E0A850)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_GET_REASON_OFFSET UNITYSDK_OFFSET(0x6E0AAC0)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E0A550)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E0AF10)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E0AEB0)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E0A0B0)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E0AAF0)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E0A3D0)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E0A560)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E0A960)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_SET_OBJECTGUID_OFFSET UNITYSDK_OFFSET(0x6E0B040)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_SET_REASON_OFFSET UNITYSDK_OFFSET(0x6E0A2C0)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E0A030)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E0A820)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E09FF0)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E0B050)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E0A4E0)
#define PROTO_UNLOCKCLIENTAUTHORITYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6E0A220)

namespace Proto
{
	inline static constexpr unsigned int UnLockClientAuthorityRsp_TypeDefinitionIndex = 34668;

	class UnLockClientAuthorityRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UnLockClientAuthorityRsp_TypeDefinitionIndex)->GetStaticField(0x1AAC8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_objectGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(UnLockClientAuthorityRsp_TypeDefinitionIndex)->GetStaticField(0x1AAD0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* objectGuidList_; // 0x20
		::System::UInt64 objectGuid_; // 0x28
		::Proto::ApplyClientAuthorityReason reason_; // 0x30
		::System::Int32 retcode_; // 0x34

		::System::Void _ctor(::Proto::UnLockClientAuthorityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::UnLockClientAuthorityRsp* Clone()
		{
			return ((::Proto::UnLockClientAuthorityRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::ApplyClientAuthorityReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::UnLockClientAuthorityRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityRsp*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::UnLockClientAuthorityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ApplyClientAuthorityReason get_Reason()
		{
			return ((::Proto::ApplyClientAuthorityReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_GET_REASON_OFFSET))(this);
		}

		::System::UInt64 get_ObjectGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_GET_OBJECTGUID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ObjectGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_GET_OBJECTGUIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UnLockClientAuthorityRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UnLockClientAuthorityRsp*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::UnLockClientAuthorityRsp* CreateInstance()
		{
			return ((::Proto::UnLockClientAuthorityRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UnLockClientAuthorityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UnLockClientAuthorityRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::UnLockClientAuthorityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ObjectGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYRSP_SET_OBJECTGUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ApplyClientAuthorityReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64F5B60)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64F5E60)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x64F58A0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x64F6230)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64F5DA0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64F5AA0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64F5B50)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64F5780)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64F5FA0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_GET_REASON_OFFSET UNITYSDK_OFFSET(0x64F5E50)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64F5D90)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64F5B70)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F5930)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64F5990)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64F5730)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F62C0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64F5FE0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64F5950)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_SET_REASON_OFFSET UNITYSDK_OFFSET(0x64F5D40)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64F5D50)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64F5D60)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x64F5CA0)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64F6160)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64F5D20)
#define PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x64F5CD0)

namespace Proto
{
	inline static constexpr unsigned int UnLockClientAuthorityByReasonRsp_TypeDefinitionIndex = 29955;

	class UnLockClientAuthorityByReasonRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UnLockClientAuthorityByReasonRsp_TypeDefinitionIndex)->GetStaticField(0x15190, 2);
		}
		::Proto::ApplyClientAuthorityReason reason_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor(::Proto::UnLockClientAuthorityByReasonRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityByReasonRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UnLockClientAuthorityByReasonRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UnLockClientAuthorityByReasonRsp*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::UnLockClientAuthorityByReasonRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityByReasonRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UnLockClientAuthorityByReasonRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityByReasonRsp*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::UnLockClientAuthorityByReasonRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UnLockClientAuthorityByReasonRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Reason(::Proto::ApplyClientAuthorityReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityReason))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UnLockClientAuthorityByReasonRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityByReasonRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UnLockClientAuthorityByReasonRsp* CreateInstance()
		{
			return ((::Proto::UnLockClientAuthorityByReasonRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ApplyClientAuthorityReason get_Reason()
		{
			return ((::Proto::ApplyClientAuthorityReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_GET_REASON_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UnLockClientAuthorityByReasonRsp* Clone()
		{
			return ((::Proto::UnLockClientAuthorityByReasonRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKCLIENTAUTHORITYBYREASONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

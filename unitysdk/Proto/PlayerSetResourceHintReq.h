#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERSETRESOURCEHINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6828E50)
#define PROTO_PLAYERSETRESOURCEHINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68290C0)
#define PROTO_PLAYERSETRESOURCEHINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x68294E0)
#define PROTO_PLAYERSETRESOURCEHINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6828E60)
#define PROTO_PLAYERSETRESOURCEHINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6829190)
#define PROTO_PLAYERSETRESOURCEHINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6829290)
#define PROTO_PLAYERSETRESOURCEHINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6829490)
#define PROTO_PLAYERSETRESOURCEHINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6829370)
#define PROTO_PLAYERSETRESOURCEHINTREQ_GET_ISNEEDHINT_OFFSET UNITYSDK_OFFSET(0x68295A0)
#define PROTO_PLAYERSETRESOURCEHINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68294A0)
#define PROTO_PLAYERSETRESOURCEHINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6829640)
#define PROTO_PLAYERSETRESOURCEHINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68295C0)
#define PROTO_PLAYERSETRESOURCEHINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6828F80)
#define PROTO_PLAYERSETRESOURCEHINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6829240)
#define PROTO_PLAYERSETRESOURCEHINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68295D0)
#define PROTO_PLAYERSETRESOURCEHINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68290D0)
#define PROTO_PLAYERSETRESOURCEHINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6829330)
#define PROTO_PLAYERSETRESOURCEHINTREQ_SET_ISNEEDHINT_OFFSET UNITYSDK_OFFSET(0x68295B0)
#define PROTO_PLAYERSETRESOURCEHINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6828E00)
#define PROTO_PLAYERSETRESOURCEHINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6829570)
#define PROTO_PLAYERSETRESOURCEHINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6829770)
#define PROTO_PLAYERSETRESOURCEHINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6829080)
#define PROTO_PLAYERSETRESOURCEHINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6828E30)

namespace Proto
{
	inline static constexpr unsigned int PlayerSetResourceHintReq_TypeDefinitionIndex = 26740;

	class PlayerSetResourceHintReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSetResourceHintReq_TypeDefinitionIndex)->GetStaticField(0x170E0, 2);
		}
		::System::Boolean isNeedHint_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerSetResourceHintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetResourceHintReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerSetResourceHintReq* Clone()
		{
			return ((::Proto::PlayerSetResourceHintReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerSetResourceHintReq* CreateInstance()
		{
			return ((::Proto::PlayerSetResourceHintReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerSetResourceHintReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetResourceHintReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerSetResourceHintReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSetResourceHintReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSetResourceHintReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSetResourceHintReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsNeedHint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_GET_ISNEEDHINT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSetResourceHintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetResourceHintReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsNeedHint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_SET_ISNEEDHINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::PlayerSetResourceHintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetResourceHintReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}

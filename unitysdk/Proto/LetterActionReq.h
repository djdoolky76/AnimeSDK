#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LetterActionType.h"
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

#define PROTO_LETTERACTIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C69F00)
#define PROTO_LETTERACTIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C6A720)
#define PROTO_LETTERACTIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C6A0C0)
#define PROTO_LETTERACTIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6C6A390)
#define PROTO_LETTERACTIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C6AA00)
#define PROTO_LETTERACTIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C69FD0)
#define PROTO_LETTERACTIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C6AAD0)
#define PROTO_LETTERACTIONREQ_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x6C6A930)
#define PROTO_LETTERACTIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C6A1F0)
#define PROTO_LETTERACTIONREQ_GET_GUIDLIST_OFFSET UNITYSDK_OFFSET(0x6C6AAE0)
#define PROTO_LETTERACTIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C6A8C0)
#define PROTO_LETTERACTIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C6A970)
#define PROTO_LETTERACTIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C6A5C0)
#define PROTO_LETTERACTIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C6A3E0)
#define PROTO_LETTERACTIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C6A9B0)
#define PROTO_LETTERACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C6A810)
#define PROTO_LETTERACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C6A2B0)
#define PROTO_LETTERACTIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C6A940)
#define PROTO_LETTERACTIONREQ_SET_ACTION_OFFSET UNITYSDK_OFFSET(0x6C6A8F0)
#define PROTO_LETTERACTIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C6A900)
#define PROTO_LETTERACTIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C6A6F0)
#define PROTO_LETTERACTIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C69F10)
#define PROTO_LETTERACTIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C6A530)
#define PROTO_LETTERACTIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6C6A180)

namespace Proto
{
	inline static constexpr unsigned int LetterActionReq_TypeDefinitionIndex = 33970;

	class LetterActionReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_guidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(LetterActionReq_TypeDefinitionIndex)->GetStaticField(0x1A0D0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LetterActionReq_TypeDefinitionIndex)->GetStaticField(0x1A0D8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* guidList_; // 0x20
		::Proto::LetterActionType action_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LetterActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterActionReq*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LetterActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterActionReq*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::LetterActionReq* Clone()
		{
			return ((::Proto::LetterActionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LetterActionReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterActionReq*&))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Action(::Proto::LetterActionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterActionType))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_SET_ACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::LetterActionType get_Action()
		{
			return ((::Proto::LetterActionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_GET_ACTION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::LetterActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterActionReq*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LetterActionReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LetterActionReq*&))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::LetterActionReq* CreateInstance()
		{
			return ((::Proto::LetterActionReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::LetterActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LetterActionReq*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_GuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONREQ_GET_GUIDLIST_OFFSET))(this);
		}
	};
}

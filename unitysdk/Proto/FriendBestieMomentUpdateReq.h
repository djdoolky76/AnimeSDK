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
namespace Proto { class FriendBestieMoment; }
namespace System { class String; }

#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x631A630)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6319F00)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x631A350)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x631A140)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x631A1B0)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6319DF0)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x631A310)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6319980)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_GET_ISSYSTEMTRIGGERED_OFFSET UNITYSDK_OFFSET(0x6319AA0)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_GET_MOMENT_OFFSET UNITYSDK_OFFSET(0x631A2F0)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x631A2B0)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_GET_TARGETUIDLIST_OFFSET UNITYSDK_OFFSET(0x6319AB0)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x631A640)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x631A4D0)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6319CA0)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6319AC0)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x631A7D0)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6319B10)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6319EC0)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_SET_ISSYSTEMTRIGGERED_OFFSET UNITYSDK_OFFSET(0x631A300)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_SET_MOMENT_OFFSET UNITYSDK_OFFSET(0x631A7C0)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x631A320)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x631A600)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x631A6E0)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x631A0D0)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6319FA0)

namespace Proto
{
	inline static constexpr unsigned int FriendBestieMomentUpdateReq_TypeDefinitionIndex = 28962;

	class FriendBestieMomentUpdateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieMomentUpdateReq_TypeDefinitionIndex)->GetStaticField(0x126E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_targetUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieMomentUpdateReq_TypeDefinitionIndex)->GetStaticField(0x126E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* targetUidList_; // 0x20
		::Proto::FriendBestieMoment* moment_; // 0x28
		::System::Boolean isSystemTriggered_; // 0x30

		::System::Void _ctor(::Proto::FriendBestieMomentUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsSystemTriggered()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_GET_ISSYSTEMTRIGGERED_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TargetUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_GET_TARGETUIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendBestieMomentUpdateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendBestieMomentUpdateReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::FriendBestieMomentUpdateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentUpdateReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::FriendBestieMomentUpdateReq* Clone()
		{
			return ((::Proto::FriendBestieMomentUpdateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::FriendBestieMomentUpdateReq* CreateInstance()
		{
			return ((::Proto::FriendBestieMomentUpdateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_GET_PARSER_OFFSET))();
		}

		::Proto::FriendBestieMoment* get_Moment()
		{
			return ((::Proto::FriendBestieMoment*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_GET_MOMENT_OFFSET))(this);
		}

		::System::Void set_IsSystemTriggered(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_SET_ISSYSTEMTRIGGERED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FriendBestieMomentUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendBestieMomentUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FriendBestieMomentUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::FriendBestieMomentUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Moment(::Proto::FriendBestieMoment* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMoment*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_SET_MOMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

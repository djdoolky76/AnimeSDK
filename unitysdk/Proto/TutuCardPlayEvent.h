#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TutuCardPlayActionKind.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_TUTUCARDPLAYEVENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66447F0)
#define PROTO_TUTUCARDPLAYEVENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6645790)
#define PROTO_TUTUCARDPLAYEVENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6644920)
#define PROTO_TUTUCARDPLAYEVENT_CLONE_OFFSET UNITYSDK_OFFSET(0x6644E40)
#define PROTO_TUTUCARDPLAYEVENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6645000)
#define PROTO_TUTUCARDPLAYEVENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6644810)
#define PROTO_TUTUCARDPLAYEVENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x66455E0)
#define PROTO_TUTUCARDPLAYEVENT_GET_ACTIONKIND_OFFSET UNITYSDK_OFFSET(0x6644A00)
#define PROTO_TUTUCARDPLAYEVENT_GET_ADDEDCARDIDLIST_OFFSET UNITYSDK_OFFSET(0x6645620)
#define PROTO_TUTUCARDPLAYEVENT_GET_AFFECTEDUID_OFFSET UNITYSDK_OFFSET(0x6644A10)
#define PROTO_TUTUCARDPLAYEVENT_GET_DELTADRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x66449F0)
#define PROTO_TUTUCARDPLAYEVENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66454C0)
#define PROTO_TUTUCARDPLAYEVENT_GET_OPERATORUID_OFFSET UNITYSDK_OFFSET(0x6645440)
#define PROTO_TUTUCARDPLAYEVENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6645400)
#define PROTO_TUTUCARDPLAYEVENT_GET_PLAYEDCARDID_OFFSET UNITYSDK_OFFSET(0x66453F0)
#define PROTO_TUTUCARDPLAYEVENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6645630)
#define PROTO_TUTUCARDPLAYEVENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6644790)
#define PROTO_TUTUCARDPLAYEVENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6644ED0)
#define PROTO_TUTUCARDPLAYEVENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6645100)
#define PROTO_TUTUCARDPLAYEVENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66452A0)
#define PROTO_TUTUCARDPLAYEVENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6644A20)
#define PROTO_TUTUCARDPLAYEVENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6645480)
#define PROTO_TUTUCARDPLAYEVENT_SET_ACTIONKIND_OFFSET UNITYSDK_OFFSET(0x6645780)
#define PROTO_TUTUCARDPLAYEVENT_SET_AFFECTEDUID_OFFSET UNITYSDK_OFFSET(0x6645760)
#define PROTO_TUTUCARDPLAYEVENT_SET_DELTADRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x6644FF0)
#define PROTO_TUTUCARDPLAYEVENT_SET_OPERATORUID_OFFSET UNITYSDK_OFFSET(0x6644800)
#define PROTO_TUTUCARDPLAYEVENT_SET_PLAYEDCARDID_OFFSET UNITYSDK_OFFSET(0x6645770)
#define PROTO_TUTUCARDPLAYEVENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6645450)
#define PROTO_TUTUCARDPLAYEVENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x66455F0)
#define PROTO_TUTUCARDPLAYEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x66451C0)
#define PROTO_TUTUCARDPLAYEVENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6644F40)
#define PROTO_TUTUCARDPLAYEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x6645150)

namespace Proto
{
	inline static constexpr unsigned int TutuCardPlayEvent_TypeDefinitionIndex = 30808;

	class TutuCardPlayEvent : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_addedCardIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TutuCardPlayEvent_TypeDefinitionIndex)->GetStaticField(0x15C68, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardPlayEvent_TypeDefinitionIndex)->GetStaticField(0x15C70, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* addedCardIdList_; // 0x20
		::System::UInt32 deltaDrawCount_; // 0x28
		::System::UInt32 operatorUid_; // 0x2C
		::Proto::TutuCardPlayActionKind actionKind_; // 0x30
		::System::UInt32 playedCardId_; // 0x34
		::System::UInt32 affectedUid_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TutuCardPlayEvent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayEvent*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::TutuCardPlayEvent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayEvent*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_OperatorUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_SET_OPERATORUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardPlayEvent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayEvent*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_DeltaDrawCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_GET_DELTADRAWCOUNT_OFFSET))(this);
		}

		::Proto::TutuCardPlayActionKind get_ActionKind()
		{
			return ((::Proto::TutuCardPlayActionKind(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_GET_ACTIONKIND_OFFSET))(this);
		}

		::System::UInt32 get_AffectedUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_GET_AFFECTEDUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TutuCardPlayEvent* Clone()
		{
			return ((::Proto::TutuCardPlayEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_CLONE_OFFSET))(this);
		}

		::System::Void set_DeltaDrawCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_SET_DELTADRAWCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::TutuCardPlayEvent* CreateInstance()
		{
			return ((::Proto::TutuCardPlayEvent*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_PlayedCardId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_GET_PLAYEDCARDID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TutuCardPlayEvent*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayEvent*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_OperatorUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_GET_OPERATORUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TutuCardPlayEvent* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardPlayEvent*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_AddedCardIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_GET_ADDEDCARDIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardPlayEvent*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardPlayEvent*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_AffectedUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_SET_AFFECTEDUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayedCardId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_SET_PLAYEDCARDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ActionKind(::Proto::TutuCardPlayActionKind E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayActionKind))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_SET_ACTIONKIND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYEVENT_CALCULATESIZE_OFFSET))(this);
		}
	};
}

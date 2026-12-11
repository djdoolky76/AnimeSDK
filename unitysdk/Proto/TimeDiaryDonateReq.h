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
namespace Proto { class GuidCountPair; }
namespace System { class String; }

#define PROTO_TIMEDIARYDONATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x627C2E0)
#define PROTO_TIMEDIARYDONATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x627D180)
#define PROTO_TIMEDIARYDONATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x627C850)
#define PROTO_TIMEDIARYDONATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x627C340)
#define PROTO_TIMEDIARYDONATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x627C9B0)
#define PROTO_TIMEDIARYDONATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x627CE20)
#define PROTO_TIMEDIARYDONATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x627D0A0)
#define PROTO_TIMEDIARYDONATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x627C590)
#define PROTO_TIMEDIARYDONATEREQ_GET_GUIDCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x627C580)
#define PROTO_TIMEDIARYDONATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x627C2F0)
#define PROTO_TIMEDIARYDONATEREQ_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x627C330)
#define PROTO_TIMEDIARYDONATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x627D280)
#define PROTO_TIMEDIARYDONATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x627CC10)
#define PROTO_TIMEDIARYDONATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x627C3D0)
#define PROTO_TIMEDIARYDONATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x627C6A0)
#define PROTO_TIMEDIARYDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x627D0B0)
#define PROTO_TIMEDIARYDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x627CC90)
#define PROTO_TIMEDIARYDONATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x627CDE0)
#define PROTO_TIMEDIARYDONATEREQ_SET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x627D270)
#define PROTO_TIMEDIARYDONATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x627C6F0)
#define PROTO_TIMEDIARYDONATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x627C2B0)
#define PROTO_TIMEDIARYDONATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x627C720)
#define PROTO_TIMEDIARYDONATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x627CB40)
#define PROTO_TIMEDIARYDONATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x627C440)

namespace Proto
{
	inline static constexpr unsigned int TimeDiaryDonateReq_TypeDefinitionIndex = 26283;

	class TimeDiaryDonateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TimeDiaryDonateReq_TypeDefinitionIndex)->GetStaticField(0x12300, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::GuidCountPair*>** StaticGet__repeated_guidCountList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GuidCountPair*>**)Il2CppClass::FromTypeDefinitionIndex(TimeDiaryDonateReq_TypeDefinitionIndex)->GetStaticField(0x12308, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuidCountPair*>* guidCountList_; // 0x20
		::System::UInt32 trackerId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TimeDiaryDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDonateReq*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_TrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_GET_TRACKERID_OFFSET))(this);
		}

		::Proto::TimeDiaryDonateReq* Clone()
		{
			return ((::Proto::TimeDiaryDonateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuidCountPair*>* get_GuidCountList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuidCountPair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_GET_GUIDCOUNTLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TimeDiaryDonateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TimeDiaryDonateReq*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::TimeDiaryDonateReq* CreateInstance()
		{
			return ((::Proto::TimeDiaryDonateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::TimeDiaryDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDonateReq*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TimeDiaryDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDonateReq*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TimeDiaryDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TimeDiaryDonateReq*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::TimeDiaryDonateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDonateReq*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_TrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_SET_TRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

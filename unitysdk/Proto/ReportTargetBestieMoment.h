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

#define PROTO_REPORTTARGETBESTIEMOMENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E50D70)
#define PROTO_REPORTTARGETBESTIEMOMENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E51430)
#define PROTO_REPORTTARGETBESTIEMOMENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E50CD0)
#define PROTO_REPORTTARGETBESTIEMOMENT_CLONE_OFFSET UNITYSDK_OFFSET(0x6E50D90)
#define PROTO_REPORTTARGETBESTIEMOMENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E50FC0)
#define PROTO_REPORTTARGETBESTIEMOMENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E50C00)
#define PROTO_REPORTTARGETBESTIEMOMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E518B0)
#define PROTO_REPORTTARGETBESTIEMOMENT_GET_COMMENTID_OFFSET UNITYSDK_OFFSET(0x6E512B0)
#define PROTO_REPORTTARGETBESTIEMOMENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E51130)
#define PROTO_REPORTTARGETBESTIEMOMENT_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6E51600)
#define PROTO_REPORTTARGETBESTIEMOMENT_GET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x6E512A0)
#define PROTO_REPORTTARGETBESTIEMOMENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E513F0)
#define PROTO_REPORTTARGETBESTIEMOMENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E51990)
#define PROTO_REPORTTARGETBESTIEMOMENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E512C0)
#define PROTO_REPORTTARGETBESTIEMOMENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E50E30)
#define PROTO_REPORTTARGETBESTIEMOMENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E51070)
#define PROTO_REPORTTARGETBESTIEMOMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E519D0)
#define PROTO_REPORTTARGETBESTIEMOMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E51610)
#define PROTO_REPORTTARGETBESTIEMOMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E510F0)
#define PROTO_REPORTTARGETBESTIEMOMENT_SET_COMMENTID_OFFSET UNITYSDK_OFFSET(0x6E510E0)
#define PROTO_REPORTTARGETBESTIEMOMENT_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6E51250)
#define PROTO_REPORTTARGETBESTIEMOMENT_SET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x6E50D80)
#define PROTO_REPORTTARGETBESTIEMOMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E51880)
#define PROTO_REPORTTARGETBESTIEMOMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E515D0)
#define PROTO_REPORTTARGETBESTIEMOMENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E518C0)
#define PROTO_REPORTTARGETBESTIEMOMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E510C0)
#define PROTO_REPORTTARGETBESTIEMOMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x6E50F60)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetBestieMoment_TypeDefinitionIndex = 34823;

	class ReportTargetBestieMoment : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetBestieMoment_TypeDefinitionIndex)->GetStaticField(0x1B268, 2);
		}
		::System::String* fileKey_; // 0x20
		::System::UInt64 momentGuid_; // 0x28
		::System::UInt32 commentId_; // 0x30

		::System::Void _ctor(::Proto::ReportTargetBestieMoment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetBestieMoment*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ReportTargetBestieMoment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetBestieMoment*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_MomentGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_SET_MOMENTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ReportTargetBestieMoment* Clone()
		{
			return ((::Proto::ReportTargetBestieMoment*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_CLONE_OFFSET))(this);
		}

		static ::Proto::ReportTargetBestieMoment* CreateInstance()
		{
			return ((::Proto::ReportTargetBestieMoment*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_CommentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_SET_COMMENTID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_MomentGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_GET_MOMENTGUID_OFFSET))(this);
		}

		::System::UInt32 get_CommentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_GET_COMMENTID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReportTargetBestieMoment*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetBestieMoment*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportTargetBestieMoment*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportTargetBestieMoment*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ReportTargetBestieMoment* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportTargetBestieMoment*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::ReportTargetBestieMoment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetBestieMoment*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBESTIEMOMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

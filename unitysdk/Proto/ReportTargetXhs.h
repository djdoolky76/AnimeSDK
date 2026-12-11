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

#define PROTO_REPORTTARGETXHS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A42C80)
#define PROTO_REPORTTARGETXHS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A426E0)
#define PROTO_REPORTTARGETXHS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A43100)
#define PROTO_REPORTTARGETXHS_CLONE_OFFSET UNITYSDK_OFFSET(0x6A428B0)
#define PROTO_REPORTTARGETXHS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A42E40)
#define PROTO_REPORTTARGETXHS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A43040)
#define PROTO_REPORTTARGETXHS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A42810)
#define PROTO_REPORTTARGETXHS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A42AF0)
#define PROTO_REPORTTARGETXHS_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6A42C90)
#define PROTO_REPORTTARGETXHS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A42F40)
#define PROTO_REPORTTARGETXHS_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x6A42C40)
#define PROTO_REPORTTARGETXHS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A431E0)
#define PROTO_REPORTTARGETXHS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A42820)
#define PROTO_REPORTTARGETXHS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A42950)
#define PROTO_REPORTTARGETXHS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A42EF0)
#define PROTO_REPORTTARGETXHS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A42F80)
#define PROTO_REPORTTARGETXHS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A42CA0)
#define PROTO_REPORTTARGETXHS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A431A0)
#define PROTO_REPORTTARGETXHS_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6A42860)
#define PROTO_REPORTTARGETXHS_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x6A42800)
#define PROTO_REPORTTARGETXHS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A42C10)
#define PROTO_REPORTTARGETXHS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A42C50)
#define PROTO_REPORTTARGETXHS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A43310)
#define PROTO_REPORTTARGETXHS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A42A70)
#define PROTO_REPORTTARGETXHS__CTOR_OFFSET UNITYSDK_OFFSET(0x6A42AD0)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetXhs_TypeDefinitionIndex = 32960;

	class ReportTargetXhs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetXhs_TypeDefinitionIndex)->GetStaticField(0x18EA8, 2);
		}
		::System::String* fileKey_; // 0x20
		::System::UInt64 postId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ReportTargetXhs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetXhs*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_PostId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_SET_POSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ReportTargetXhs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportTargetXhs*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ReportTargetXhs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetXhs*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ReportTargetXhs* Clone()
		{
			return ((::Proto::ReportTargetXhs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_CLONE_OFFSET))(this);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_GET_POSTID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ReportTargetXhs* CreateInstance()
		{
			return ((::Proto::ReportTargetXhs*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ReportTargetXhs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportTargetXhs*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ReportTargetXhs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetXhs*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ReportTargetXhs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetXhs*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}

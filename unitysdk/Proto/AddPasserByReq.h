#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AddPasserBySourceType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ADDPASSERBYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E06EB0)
#define PROTO_ADDPASSERBYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E07540)
#define PROTO_ADDPASSERBYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E07910)
#define PROTO_ADDPASSERBYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6E06CC0)
#define PROTO_ADDPASSERBYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E07050)
#define PROTO_ADDPASSERBYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E07490)
#define PROTO_ADDPASSERBYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E078C0)
#define PROTO_ADDPASSERBYREQ_GET_CHECKONLY_OFFSET UNITYSDK_OFFSET(0x6E06FF0)
#define PROTO_ADDPASSERBYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E07340)
#define PROTO_ADDPASSERBYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E07230)
#define PROTO_ADDPASSERBYREQ_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x6E07030)
#define PROTO_ADDPASSERBYREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6E06FE0)
#define PROTO_ADDPASSERBYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E07460)
#define PROTO_ADDPASSERBYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E07100)
#define PROTO_ADDPASSERBYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E06D50)
#define PROTO_ADDPASSERBYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E06F90)
#define PROTO_ADDPASSERBYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E06ED0)
#define PROTO_ADDPASSERBYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E07690)
#define PROTO_ADDPASSERBYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E07880)
#define PROTO_ADDPASSERBYREQ_SET_CHECKONLY_OFFSET UNITYSDK_OFFSET(0x6E07900)
#define PROTO_ADDPASSERBYREQ_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x6E06EC0)
#define PROTO_ADDPASSERBYREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6E07040)
#define PROTO_ADDPASSERBYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E07000)
#define PROTO_ADDPASSERBYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E078D0)
#define PROTO_ADDPASSERBYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E07270)
#define PROTO_ADDPASSERBYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E06E60)
#define PROTO_ADDPASSERBYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6E06F70)

namespace Proto
{
	inline static constexpr unsigned int AddPasserByReq_TypeDefinitionIndex = 34657;

	class AddPasserByReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddPasserByReq_TypeDefinitionIndex)->GetStaticField(0x1B100, 2);
		}
		::System::Boolean checkOnly_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 targetUid_; // 0x24
		::Proto::AddPasserBySourceType sourceType_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AddPasserByReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddPasserByReq*))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ__CCTOR_OFFSET))();
		}

		::Proto::AddPasserByReq* Clone()
		{
			return ((::Proto::AddPasserByReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SourceType(::Proto::AddPasserBySourceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddPasserBySourceType))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_SET_SOURCETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AddPasserByReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AddPasserByReq*&))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Boolean get_CheckOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_GET_CHECKONLY_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::AddPasserBySourceType get_SourceType()
		{
			return ((::Proto::AddPasserBySourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_GET_SOURCETYPE_OFFSET))(this);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::AddPasserByReq* CreateInstance()
		{
			return ((::Proto::AddPasserByReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::AddPasserByReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddPasserByReq*))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AddPasserByReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddPasserByReq*&))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AddPasserByReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AddPasserByReq*))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CheckOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_SET_CHECKONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::AddPasserByReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddPasserByReq*))((::PBYTE)hIl2Cpp + PROTO_ADDPASSERBYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

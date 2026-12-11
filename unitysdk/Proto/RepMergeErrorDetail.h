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

#define PROTO_REPMERGEERRORDETAIL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67497F0)
#define PROTO_REPMERGEERRORDETAIL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6749280)
#define PROTO_REPMERGEERRORDETAIL_CLEAR_OFFSET UNITYSDK_OFFSET(0x6749990)
#define PROTO_REPMERGEERRORDETAIL_CLONE_OFFSET UNITYSDK_OFFSET(0x674A280)
#define PROTO_REPMERGEERRORDETAIL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x674A1D0)
#define PROTO_REPMERGEERRORDETAIL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67498C0)
#define PROTO_REPMERGEERRORDETAIL_EQUALS_OFFSET UNITYSDK_OFFSET(0x674A140)
#define PROTO_REPMERGEERRORDETAIL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6749570)
#define PROTO_REPMERGEERRORDETAIL_GET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0x67494D0)
#define PROTO_REPMERGEERRORDETAIL_GET_ERRORDETAIL_OFFSET UNITYSDK_OFFSET(0x6749A30)
#define PROTO_REPMERGEERRORDETAIL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67494F0)
#define PROTO_REPMERGEERRORDETAIL_GET_STREAMLEN_OFFSET UNITYSDK_OFFSET(0x6749840)
#define PROTO_REPMERGEERRORDETAIL_GET_STREAMPOS_OFFSET UNITYSDK_OFFSET(0x674A000)
#define PROTO_REPMERGEERRORDETAIL_GET_TYPEINDEX_OFFSET UNITYSDK_OFFSET(0x67497D0)
#define PROTO_REPMERGEERRORDETAIL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x674A010)
#define PROTO_REPMERGEERRORDETAIL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6749690)
#define PROTO_REPMERGEERRORDETAIL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6749A40)
#define PROTO_REPMERGEERRORDETAIL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x674A150)
#define PROTO_REPMERGEERRORDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6749170)
#define PROTO_REPMERGEERRORDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6749B70)
#define PROTO_REPMERGEERRORDETAIL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6749530)
#define PROTO_REPMERGEERRORDETAIL_SET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0x67497E0)
#define PROTO_REPMERGEERRORDETAIL_SET_ERRORDETAIL_OFFSET UNITYSDK_OFFSET(0x6749120)
#define PROTO_REPMERGEERRORDETAIL_SET_STREAMLEN_OFFSET UNITYSDK_OFFSET(0x67494E0)
#define PROTO_REPMERGEERRORDETAIL_SET_STREAMPOS_OFFSET UNITYSDK_OFFSET(0x6749800)
#define PROTO_REPMERGEERRORDETAIL_SET_TYPEINDEX_OFFSET UNITYSDK_OFFSET(0x6749110)
#define PROTO_REPMERGEERRORDETAIL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x674A1A0)
#define PROTO_REPMERGEERRORDETAIL_WRITETO_OFFSET UNITYSDK_OFFSET(0x6749810)
#define PROTO_REPMERGEERRORDETAIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x67496E0)
#define PROTO_REPMERGEERRORDETAIL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6749850)
#define PROTO_REPMERGEERRORDETAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x67497B0)

namespace Proto
{
	inline static constexpr unsigned int RepMergeErrorDetail_TypeDefinitionIndex = 31390;

	class RepMergeErrorDetail : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RepMergeErrorDetail_TypeDefinitionIndex)->GetStaticField(0x16C38, 2);
		}
		::System::String* errorDetail_; // 0x20
		::System::Int32 streamPos_; // 0x28
		::System::Int32 streamLen_; // 0x2C
		::System::Int32 errorCode_; // 0x30
		::System::UInt32 typeIndex_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RepMergeErrorDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepMergeErrorDetail*))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TypeIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_SET_TYPEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ErrorDetail(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_SET_ERRORDETAIL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_ErrorCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_GET_ERRORCODE_OFFSET))(this);
		}

		::System::Void set_StreamLen(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_SET_STREAMLEN_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::RepMergeErrorDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepMergeErrorDetail*))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TypeIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_GET_TYPEINDEX_OFFSET))(this);
		}

		::System::Void set_ErrorCode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_SET_ERRORCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_StreamPos(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_SET_STREAMPOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_StreamLen()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_GET_STREAMLEN_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RepMergeErrorDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepMergeErrorDetail*))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_ErrorDetail()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_GET_ERRORDETAIL_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RepMergeErrorDetail*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepMergeErrorDetail*&))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_StreamPos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_GET_STREAMPOS_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::RepMergeErrorDetail* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RepMergeErrorDetail*))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::RepMergeErrorDetail*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RepMergeErrorDetail*&))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_TOSTRING_OFFSET))(this);
		}

		static ::Proto::RepMergeErrorDetail* CreateInstance()
		{
			return ((::Proto::RepMergeErrorDetail*(*)())((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_CREATEINSTANCE_OFFSET))();
		}

		::Proto::RepMergeErrorDetail* Clone()
		{
			return ((::Proto::RepMergeErrorDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPMERGEERRORDETAIL_CLONE_OFFSET))(this);
		}
	};
}

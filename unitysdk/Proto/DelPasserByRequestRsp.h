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

#define PROTO_DELPASSERBYREQUESTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72CDA60)
#define PROTO_DELPASSERBYREQUESTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72CDBA0)
#define PROTO_DELPASSERBYREQUESTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x72CD600)
#define PROTO_DELPASSERBYREQUESTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x72CD410)
#define PROTO_DELPASSERBYREQUESTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72CDAA0)
#define PROTO_DELPASSERBYREQUESTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72CD980)
#define PROTO_DELPASSERBYREQUESTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x72CD3E0)
#define PROTO_DELPASSERBYREQUESTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72CDE10)
#define PROTO_DELPASSERBYREQUESTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72CD870)
#define PROTO_DELPASSERBYREQUESTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72CDDE0)
#define PROTO_DELPASSERBYREQUESTRSP_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x72CDDF0)
#define PROTO_DELPASSERBYREQUESTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72CDCB0)
#define PROTO_DELPASSERBYREQUESTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72CD3F0)
#define PROTO_DELPASSERBYREQUESTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72CD4A0)
#define PROTO_DELPASSERBYREQUESTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72CDB50)
#define PROTO_DELPASSERBYREQUESTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72CD360)
#define PROTO_DELPASSERBYREQUESTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72CD690)
#define PROTO_DELPASSERBYREQUESTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72CDF30)
#define PROTO_DELPASSERBYREQUESTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72CDF70)
#define PROTO_DELPASSERBYREQUESTRSP_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x72CDE00)
#define PROTO_DELPASSERBYREQUESTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72CDA70)
#define PROTO_DELPASSERBYREQUESTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x72CDA30)
#define PROTO_DELPASSERBYREQUESTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x72CD8B0)
#define PROTO_DELPASSERBYREQUESTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72CD850)
#define PROTO_DELPASSERBYREQUESTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x72CD5B0)

namespace Proto
{
	inline static constexpr unsigned int DelPasserByRequestRsp_TypeDefinitionIndex = 36949;

	class DelPasserByRequestRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DelPasserByRequestRsp_TypeDefinitionIndex)->GetStaticField(0x1D5E8, 2);
		}
		::System::UInt32 targetUid_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor(::Proto::DelPasserByRequestRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelPasserByRequestRsp*))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::DelPasserByRequestRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DelPasserByRequestRsp*))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::DelPasserByRequestRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelPasserByRequestRsp*))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::DelPasserByRequestRsp* Clone()
		{
			return ((::Proto::DelPasserByRequestRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::DelPasserByRequestRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelPasserByRequestRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::DelPasserByRequestRsp* CreateInstance()
		{
			return ((::Proto::DelPasserByRequestRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::DelPasserByRequestRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelPasserByRequestRsp*))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DelPasserByRequestRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DelPasserByRequestRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELPASSERBYREQUESTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}

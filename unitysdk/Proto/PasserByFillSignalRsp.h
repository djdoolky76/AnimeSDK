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

#define PROTO_PASSERBYFILLSIGNALRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F51880)
#define PROTO_PASSERBYFILLSIGNALRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F51990)
#define PROTO_PASSERBYFILLSIGNALRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F510E0)
#define PROTO_PASSERBYFILLSIGNALRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7F51170)
#define PROTO_PASSERBYFILLSIGNALRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F512B0)
#define PROTO_PASSERBYFILLSIGNALRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F50FF0)
#define PROTO_PASSERBYFILLSIGNALRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F51380)
#define PROTO_PASSERBYFILLSIGNALRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F51470)
#define PROTO_PASSERBYFILLSIGNALRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F51AC0)
#define PROTO_PASSERBYFILLSIGNALRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F510A0)
#define PROTO_PASSERBYFILLSIGNALRSP_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7F513A0)
#define PROTO_PASSERBYFILLSIGNALRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F51AA0)
#define PROTO_PASSERBYFILLSIGNALRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F51750)
#define PROTO_PASSERBYFILLSIGNALRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F50EE0)
#define PROTO_PASSERBYFILLSIGNALRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F51260)
#define PROTO_PASSERBYFILLSIGNALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F513B0)
#define PROTO_PASSERBYFILLSIGNALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F51590)
#define PROTO_PASSERBYFILLSIGNALRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F51430)
#define PROTO_PASSERBYFILLSIGNALRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F51250)
#define PROTO_PASSERBYFILLSIGNALRSP_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7F51390)
#define PROTO_PASSERBYFILLSIGNALRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F510B0)
#define PROTO_PASSERBYFILLSIGNALRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F51890)
#define PROTO_PASSERBYFILLSIGNALRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F518C0)
#define PROTO_PASSERBYFILLSIGNALRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F51200)
#define PROTO_PASSERBYFILLSIGNALRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7F51360)

namespace Proto
{
	inline static constexpr unsigned int PasserByFillSignalRsp_TypeDefinitionIndex = 39890;

	class PasserByFillSignalRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByFillSignalRsp_TypeDefinitionIndex)->GetStaticField(0x20318, 2);
		}
		::System::UInt32 targetUid_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserByFillSignalRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByFillSignalRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::PasserByFillSignalRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByFillSignalRsp*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByFillSignalRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByFillSignalRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PasserByFillSignalRsp* Clone()
		{
			return ((::Proto::PasserByFillSignalRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByFillSignalRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByFillSignalRsp*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::PasserByFillSignalRsp* CreateInstance()
		{
			return ((::Proto::PasserByFillSignalRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PasserByFillSignalRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByFillSignalRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PasserByFillSignalRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByFillSignalRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP_GET_PARSER_OFFSET))();
		}
	};
}

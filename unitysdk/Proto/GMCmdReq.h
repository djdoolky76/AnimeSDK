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

#define PROTO_GMCMDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64909B0)
#define PROTO_GMCMDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6490E50)
#define PROTO_GMCMDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6490C50)
#define PROTO_GMCMDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6490ED0)
#define PROTO_GMCMDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6491450)
#define PROTO_GMCMDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64912B0)
#define PROTO_GMCMDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6491160)
#define PROTO_GMCMDREQ_GET_CMDDATA_OFFSET UNITYSDK_OFFSET(0x6491440)
#define PROTO_GMCMDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6490B30)
#define PROTO_GMCMDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6490E10)
#define PROTO_GMCMDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6491410)
#define PROTO_GMCMDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6490CE0)
#define PROTO_GMCMDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6491000)
#define PROTO_GMCMDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6491170)
#define PROTO_GMCMDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6491360)
#define PROTO_GMCMDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64909F0)
#define PROTO_GMCMDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6490AF0)
#define PROTO_GMCMDREQ_SET_CMDDATA_OFFSET UNITYSDK_OFFSET(0x6490960)
#define PROTO_GMCMDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6490EA0)
#define PROTO_GMCMDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x64909C0)
#define PROTO_GMCMDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x64911C0)
#define PROTO_GMCMDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6491110)
#define PROTO_GMCMDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6491290)

namespace Proto
{
	inline static constexpr unsigned int GMCmdReq_TypeDefinitionIndex = 29717;

	class GMCmdReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GMCmdReq_TypeDefinitionIndex)->GetStaticField(0x14640, 2);
		}
		::System::String* cmdData_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GMCmdReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMCmdReq*))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CmdData(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_SET_CMDDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::GMCmdReq* Clone()
		{
			return ((::Proto::GMCmdReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GMCmdReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GMCmdReq*))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::GMCmdReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GMCmdReq*&))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::GMCmdReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMCmdReq*))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GMCmdReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMCmdReq*&))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::GMCmdReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMCmdReq*))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_CmdData()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_GET_CMDDATA_OFFSET))(this);
		}

		static ::Proto::GMCmdReq* CreateInstance()
		{
			return ((::Proto::GMCmdReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GMCMDREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}

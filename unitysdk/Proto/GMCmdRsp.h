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

#define PROTO_GMCMDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7014B80)
#define PROTO_GMCMDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7015630)
#define PROTO_GMCMDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7015590)
#define PROTO_GMCMDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x70153E0)
#define PROTO_GMCMDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7015490)
#define PROTO_GMCMDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7014D40)
#define PROTO_GMCMDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7015480)
#define PROTO_GMCMDRSP_GET_BACKDATA_OFFSET UNITYSDK_OFFSET(0x7015180)
#define PROTO_GMCMDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7014E40)
#define PROTO_GMCMDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7015190)
#define PROTO_GMCMDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7015170)
#define PROTO_GMCMDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7014B90)
#define PROTO_GMCMDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7014A20)
#define PROTO_GMCMDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7014C20)
#define PROTO_GMCMDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7015540)
#define PROTO_GMCMDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7015250)
#define PROTO_GMCMDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7014F60)
#define PROTO_GMCMDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7014E00)
#define PROTO_GMCMDRSP_SET_BACKDATA_OFFSET UNITYSDK_OFFSET(0x7014BD0)
#define PROTO_GMCMDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7015700)
#define PROTO_GMCMDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7015140)
#define PROTO_GMCMDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7014B50)
#define PROTO_GMCMDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7015310)
#define PROTO_GMCMDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7015230)
#define PROTO_GMCMDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x70151D0)

namespace Proto
{
	inline static constexpr unsigned int GMCmdRsp_TypeDefinitionIndex = 35384;

	class GMCmdRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GMCmdRsp_TypeDefinitionIndex)->GetStaticField(0x1BB80, 2);
		}
		::System::String* backData_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::GMCmdRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMCmdRsp*))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::GMCmdRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMCmdRsp*))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GMCmdRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMCmdRsp*&))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* get_BackData()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_GET_BACKDATA_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::GMCmdRsp* Clone()
		{
			return ((::Proto::GMCmdRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GMCmdRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GMCmdRsp*))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::GMCmdRsp* CreateInstance()
		{
			return ((::Proto::GMCmdRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GMCmdRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GMCmdRsp*&))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_BackData(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_SET_BACKDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::GMCmdRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMCmdRsp*))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

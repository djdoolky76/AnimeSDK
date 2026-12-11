#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class VisitCodeInfo; }
namespace System { class String; }

#define PROTO_VISITCODESETDOORRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6995510)
#define PROTO_VISITCODESETDOORRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69956E0)
#define PROTO_VISITCODESETDOORRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6995250)
#define PROTO_VISITCODESETDOORRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6995390)
#define PROTO_VISITCODESETDOORRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6995130)
#define PROTO_VISITCODESETDOORRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6994F20)
#define PROTO_VISITCODESETDOORRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6994B90)
#define PROTO_VISITCODESETDOORRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6994D20)
#define PROTO_VISITCODESETDOORRSP_GET_INFO_OFFSET UNITYSDK_OFFSET(0x6994E90)
#define PROTO_VISITCODESETDOORRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6994BB0)
#define PROTO_VISITCODESETDOORRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6994EA0)
#define PROTO_VISITCODESETDOORRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69955F0)
#define PROTO_VISITCODESETDOORRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6994BF0)
#define PROTO_VISITCODESETDOORRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6994EB0)
#define PROTO_VISITCODESETDOORRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69951E0)
#define PROTO_VISITCODESETDOORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6995930)
#define PROTO_VISITCODESETDOORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69957B0)
#define PROTO_VISITCODESETDOORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6994E50)
#define PROTO_VISITCODESETDOORRSP_SET_INFO_OFFSET UNITYSDK_OFFSET(0x6994BA0)
#define PROTO_VISITCODESETDOORRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6994E40)
#define PROTO_VISITCODESETDOORRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6995A40)
#define PROTO_VISITCODESETDOORRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6995A10)
#define PROTO_VISITCODESETDOORRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6995520)
#define PROTO_VISITCODESETDOORRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6995420)
#define PROTO_VISITCODESETDOORRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6995230)

namespace Proto
{
	inline static constexpr unsigned int VisitCodeSetDoorRsp_TypeDefinitionIndex = 32491;

	class VisitCodeSetDoorRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VisitCodeSetDoorRsp_TypeDefinitionIndex)->GetStaticField(0x16DD0, 2);
		}
		::Proto::VisitCodeInfo* info_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::VisitCodeSetDoorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeSetDoorRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::VisitCodeSetDoorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VisitCodeSetDoorRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Info(::Proto::VisitCodeInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeInfo*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::VisitCodeInfo* get_Info()
		{
			return ((::Proto::VisitCodeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_GET_INFO_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::VisitCodeSetDoorRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeSetDoorRsp*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::VisitCodeSetDoorRsp* CreateInstance()
		{
			return ((::Proto::VisitCodeSetDoorRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::VisitCodeSetDoorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeSetDoorRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::VisitCodeSetDoorRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VisitCodeSetDoorRsp*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::VisitCodeSetDoorRsp* Clone()
		{
			return ((::Proto::VisitCodeSetDoorRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::VisitCodeSetDoorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeSetDoorRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORRSP_TOSTRING_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AddWorldOccupyDataReq; }
namespace System { class String; }

#define PROTO_ADDWORLDOCCUPYDATARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F8E520)
#define PROTO_ADDWORLDOCCUPYDATARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F8EAC0)
#define PROTO_ADDWORLDOCCUPYDATARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F8E730)
#define PROTO_ADDWORLDOCCUPYDATARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7F8EE60)
#define PROTO_ADDWORLDOCCUPYDATARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F8EBA0)
#define PROTO_ADDWORLDOCCUPYDATARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F8E840)
#define PROTO_ADDWORLDOCCUPYDATARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F8F2C0)
#define PROTO_ADDWORLDOCCUPYDATARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F8ED40)
#define PROTO_ADDWORLDOCCUPYDATARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F8ECC0)
#define PROTO_ADDWORLDOCCUPYDATARSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7F8E4E0)
#define PROTO_ADDWORLDOCCUPYDATARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F8EB90)
#define PROTO_ADDWORLDOCCUPYDATARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F8E540)
#define PROTO_ADDWORLDOCCUPYDATARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F8E3B0)
#define PROTO_ADDWORLDOCCUPYDATARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F8EF00)
#define PROTO_ADDWORLDOCCUPYDATARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F8EC50)
#define PROTO_ADDWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F8E980)
#define PROTO_ADDWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F8F100)
#define PROTO_ADDWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F8ED00)
#define PROTO_ADDWORLDOCCUPYDATARSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7F8E530)
#define PROTO_ADDWORLDOCCUPYDATARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F8F2B0)
#define PROTO_ADDWORLDOCCUPYDATARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F8F280)
#define PROTO_ADDWORLDOCCUPYDATARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F8E4F0)
#define PROTO_ADDWORLDOCCUPYDATARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F8E690)
#define PROTO_ADDWORLDOCCUPYDATARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F8F0B0)
#define PROTO_ADDWORLDOCCUPYDATARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7F8ECA0)

namespace Proto
{
	inline static constexpr unsigned int AddWorldOccupyDataRsp_TypeDefinitionIndex = 40037;

	class AddWorldOccupyDataRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddWorldOccupyDataRsp_TypeDefinitionIndex)->GetStaticField(0x1E5A0, 2);
		}
		::Proto::AddWorldOccupyDataReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AddWorldOccupyDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::AddWorldOccupyDataReq* get_Req()
		{
			return ((::Proto::AddWorldOccupyDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_GET_REQ_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::AddWorldOccupyDataReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataReq*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::AddWorldOccupyDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::AddWorldOccupyDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::AddWorldOccupyDataRsp* CreateInstance()
		{
			return ((::Proto::AddWorldOccupyDataRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::AddWorldOccupyDataRsp* Clone()
		{
			return ((::Proto::AddWorldOccupyDataRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AddWorldOccupyDataRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::AddWorldOccupyDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AddWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AddWorldOccupyDataRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AddWorldOccupyDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

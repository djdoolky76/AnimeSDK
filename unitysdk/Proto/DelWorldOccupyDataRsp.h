#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class DelWorldOccupyDataReq; }
namespace System { class String; }

#define PROTO_DELWORLDOCCUPYDATARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FC1F90)
#define PROTO_DELWORLDOCCUPYDATARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FC18B0)
#define PROTO_DELWORLDOCCUPYDATARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FC2520)
#define PROTO_DELWORLDOCCUPYDATARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FC2670)
#define PROTO_DELWORLDOCCUPYDATARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FC19A0)
#define PROTO_DELWORLDOCCUPYDATARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FC23B0)
#define PROTO_DELWORLDOCCUPYDATARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FC18A0)
#define PROTO_DELWORLDOCCUPYDATARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FC20D0)
#define PROTO_DELWORLDOCCUPYDATARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FC2630)
#define PROTO_DELWORLDOCCUPYDATARSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7FC2710)
#define PROTO_DELWORLDOCCUPYDATARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FC1990)
#define PROTO_DELWORLDOCCUPYDATARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FC1BD0)
#define PROTO_DELWORLDOCCUPYDATARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FC1AA0)
#define PROTO_DELWORLDOCCUPYDATARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FC2200)
#define PROTO_DELWORLDOCCUPYDATARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FC1A50)
#define PROTO_DELWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FC1E50)
#define PROTO_DELWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FC1CD0)
#define PROTO_DELWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FC2090)
#define PROTO_DELWORLDOCCUPYDATARSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7FC21F0)
#define PROTO_DELWORLDOCCUPYDATARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FC1980)
#define PROTO_DELWORLDOCCUPYDATARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FC2720)
#define PROTO_DELWORLDOCCUPYDATARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FC24F0)
#define PROTO_DELWORLDOCCUPYDATARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FC1FF0)
#define PROTO_DELWORLDOCCUPYDATARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FC1FA0)
#define PROTO_DELWORLDOCCUPYDATARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FC1880)

namespace Proto
{
	inline static constexpr unsigned int DelWorldOccupyDataRsp_TypeDefinitionIndex = 40167;

	class DelWorldOccupyDataRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DelWorldOccupyDataRsp_TypeDefinitionIndex)->GetStaticField(0x1E610, 2);
		}
		::Proto::DelWorldOccupyDataReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DelWorldOccupyDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::DelWorldOccupyDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DelWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::DelWorldOccupyDataRsp* CreateInstance()
		{
			return ((::Proto::DelWorldOccupyDataRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::DelWorldOccupyDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::DelWorldOccupyDataReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataReq*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::DelWorldOccupyDataRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_GET_PARSER_OFFSET))();
		}

		::Proto::DelWorldOccupyDataRsp* Clone()
		{
			return ((::Proto::DelWorldOccupyDataRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_CLONE_OFFSET))(this);
		}

		::Proto::DelWorldOccupyDataReq* get_Req()
		{
			return ((::Proto::DelWorldOccupyDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_GET_REQ_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::DelWorldOccupyDataRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DelWorldOccupyDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::DelWorldOccupyDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATARSP_TOSTRING_OFFSET))(this);
		}
	};
}

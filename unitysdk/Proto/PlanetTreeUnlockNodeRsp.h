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

#define PROTO_PLANETTREEUNLOCKNODERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65682A0)
#define PROTO_PLANETTREEUNLOCKNODERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65680D0)
#define PROTO_PLANETTREEUNLOCKNODERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6567F20)
#define PROTO_PLANETTREEUNLOCKNODERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6568940)
#define PROTO_PLANETTREEUNLOCKNODERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65682B0)
#define PROTO_PLANETTREEUNLOCKNODERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6568660)
#define PROTO_PLANETTREEUNLOCKNODERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6567FE0)
#define PROTO_PLANETTREEUNLOCKNODERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6568420)
#define PROTO_PLANETTREEUNLOCKNODERSP_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x6567C50)
#define PROTO_PLANETTREEUNLOCKNODERSP_GET_NODEID_OFFSET UNITYSDK_OFFSET(0x6567FD0)
#define PROTO_PLANETTREEUNLOCKNODERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6567C10)
#define PROTO_PLANETTREEUNLOCKNODERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65680C0)
#define PROTO_PLANETTREEUNLOCKNODERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6568810)
#define PROTO_PLANETTREEUNLOCKNODERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6568090)
#define PROTO_PLANETTREEUNLOCKNODERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6568540)
#define PROTO_PLANETTREEUNLOCKNODERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6568360)
#define PROTO_PLANETTREEUNLOCKNODERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6567FF0)
#define PROTO_PLANETTREEUNLOCKNODERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6567C60)
#define PROTO_PLANETTREEUNLOCKNODERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65689D0)
#define PROTO_PLANETTREEUNLOCKNODERSP_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0x6568800)
#define PROTO_PLANETTREEUNLOCKNODERSP_SET_NODEID_OFFSET UNITYSDK_OFFSET(0x65687F0)
#define PROTO_PLANETTREEUNLOCKNODERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6567FC0)
#define PROTO_PLANETTREEUNLOCKNODERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6567EF0)
#define PROTO_PLANETTREEUNLOCKNODERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6568270)
#define PROTO_PLANETTREEUNLOCKNODERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6568720)
#define PROTO_PLANETTREEUNLOCKNODERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65683B0)
#define PROTO_PLANETTREEUNLOCKNODERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x65683D0)

namespace Proto
{
	inline static constexpr unsigned int PlanetTreeUnlockNodeRsp_TypeDefinitionIndex = 30255;

	class PlanetTreeUnlockNodeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlanetTreeUnlockNodeRsp_TypeDefinitionIndex)->GetStaticField(0x15590, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 levelId_; // 0x24
		::System::UInt32 nodeId_; // 0x28

		::System::Void _ctor(::Proto::PlanetTreeUnlockNodeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeUnlockNodeRsp*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_LevelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_GET_LEVELID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NodeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_GET_NODEID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlanetTreeUnlockNodeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlanetTreeUnlockNodeRsp*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::PlanetTreeUnlockNodeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeUnlockNodeRsp*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlanetTreeUnlockNodeRsp* CreateInstance()
		{
			return ((::Proto::PlanetTreeUnlockNodeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlanetTreeUnlockNodeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlanetTreeUnlockNodeRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::PlanetTreeUnlockNodeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeUnlockNodeRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_NodeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_SET_NODEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LevelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_SET_LEVELID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlanetTreeUnlockNodeRsp* Clone()
		{
			return ((::Proto::PlanetTreeUnlockNodeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlanetTreeUnlockNodeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeUnlockNodeRsp*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

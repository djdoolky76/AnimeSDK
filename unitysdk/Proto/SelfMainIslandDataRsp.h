#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneAllData; }
namespace System { class String; }

#define PROTO_SELFMAINISLANDDATARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6981AA0)
#define PROTO_SELFMAINISLANDDATARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6980E40)
#define PROTO_SELFMAINISLANDDATARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6981200)
#define PROTO_SELFMAINISLANDDATARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6981C20)
#define PROTO_SELFMAINISLANDDATARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6981310)
#define PROTO_SELFMAINISLANDDATARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6981080)
#define PROTO_SELFMAINISLANDDATARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6980E30)
#define PROTO_SELFMAINISLANDDATARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6980F60)
#define PROTO_SELFMAINISLANDDATARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6980D20)
#define PROTO_SELFMAINISLANDDATARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6980F10)
#define PROTO_SELFMAINISLANDDATARSP_GET_SCENEDATA_OFFSET UNITYSDK_OFFSET(0x6981C10)
#define PROTO_SELFMAINISLANDDATARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6981AB0)
#define PROTO_SELFMAINISLANDDATARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6981660)
#define PROTO_SELFMAINISLANDDATARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6981740)
#define PROTO_SELFMAINISLANDDATARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69813C0)
#define PROTO_SELFMAINISLANDDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6981930)
#define PROTO_SELFMAINISLANDDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6981430)
#define PROTO_SELFMAINISLANDDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6980F20)
#define PROTO_SELFMAINISLANDDATARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6981640)
#define PROTO_SELFMAINISLANDDATARSP_SET_SCENEDATA_OFFSET UNITYSDK_OFFSET(0x6981650)
#define PROTO_SELFMAINISLANDDATARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6981BE0)
#define PROTO_SELFMAINISLANDDATARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6981A70)
#define PROTO_SELFMAINISLANDDATARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6980D60)
#define PROTO_SELFMAINISLANDDATARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6981410)
#define PROTO_SELFMAINISLANDDATARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69815B0)

namespace Proto
{
	inline static constexpr unsigned int SelfMainIslandDataRsp_TypeDefinitionIndex = 32450;

	class SelfMainIslandDataRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SelfMainIslandDataRsp_TypeDefinitionIndex)->GetStaticField(0x184C0, 2);
		}
		::Proto::SceneAllData* sceneData_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SelfMainIslandDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfMainIslandDataRsp*))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SelfMainIslandDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SelfMainIslandDataRsp*))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SelfMainIslandDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfMainIslandDataRsp*))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SelfMainIslandDataRsp* CreateInstance()
		{
			return ((::Proto::SelfMainIslandDataRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneData(::Proto::SceneAllData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAllData*))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_SET_SCENEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SelfMainIslandDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfMainIslandDataRsp*))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SelfMainIslandDataRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfMainIslandDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SelfMainIslandDataRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SelfMainIslandDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneAllData* get_SceneData()
		{
			return ((::Proto::SceneAllData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_GET_SCENEDATA_OFFSET))(this);
		}

		::Proto::SelfMainIslandDataRsp* Clone()
		{
			return ((::Proto::SelfMainIslandDataRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFMAINISLANDDATARSP_CLONE_OFFSET))(this);
		}
	};
}

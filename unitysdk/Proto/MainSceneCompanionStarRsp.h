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

#define PROTO_MAINSCENECOMPANIONSTARRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x715AD90)
#define PROTO_MAINSCENECOMPANIONSTARRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x715AE50)
#define PROTO_MAINSCENECOMPANIONSTARRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x715B030)
#define PROTO_MAINSCENECOMPANIONSTARRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x715B550)
#define PROTO_MAINSCENECOMPANIONSTARRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x715B720)
#define PROTO_MAINSCENECOMPANIONSTARRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x715AF80)
#define PROTO_MAINSCENECOMPANIONSTARRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x715B8E0)
#define PROTO_MAINSCENECOMPANIONSTARRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x715AC40)
#define PROTO_MAINSCENECOMPANIONSTARRSP_GET_ISCOMPANIONSTAR_OFFSET UNITYSDK_OFFSET(0x715B390)
#define PROTO_MAINSCENECOMPANIONSTARRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x715B900)
#define PROTO_MAINSCENECOMPANIONSTARRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x715B8A0)
#define PROTO_MAINSCENECOMPANIONSTARRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x715AE40)
#define PROTO_MAINSCENECOMPANIONSTARRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x715B520)
#define PROTO_MAINSCENECOMPANIONSTARRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x715B3A0)
#define PROTO_MAINSCENECOMPANIONSTARRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x715B5E0)
#define PROTO_MAINSCENECOMPANIONSTARRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x715B4D0)
#define PROTO_MAINSCENECOMPANIONSTARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x715ADA0)
#define PROTO_MAINSCENECOMPANIONSTARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x715B140)
#define PROTO_MAINSCENECOMPANIONSTARRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x715AC00)
#define PROTO_MAINSCENECOMPANIONSTARRSP_SET_ISCOMPANIONSTAR_OFFSET UNITYSDK_OFFSET(0x715ABF0)
#define PROTO_MAINSCENECOMPANIONSTARRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x715B8F0)
#define PROTO_MAINSCENECOMPANIONSTARRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x715B130)
#define PROTO_MAINSCENECOMPANIONSTARRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x715B6F0)
#define PROTO_MAINSCENECOMPANIONSTARRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x715AD60)
#define PROTO_MAINSCENECOMPANIONSTARRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x715B7D0)
#define PROTO_MAINSCENECOMPANIONSTARRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x715B110)
#define PROTO_MAINSCENECOMPANIONSTARRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x715B0C0)

namespace Proto
{
	inline static constexpr unsigned int MainSceneCompanionStarRsp_TypeDefinitionIndex = 36109;

	class MainSceneCompanionStarRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MainSceneCompanionStarRsp_TypeDefinitionIndex)->GetStaticField(0x135A8, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::Int32 retcode_; // 0x24
		::System::Boolean isCompanionStar_; // 0x28

		::System::Void _ctor(::Proto::MainSceneCompanionStarRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCompanionStarRsp*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP__CCTOR_OFFSET))();
		}

		::System::Void set_IsCompanionStar(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_SET_ISCOMPANIONSTAR_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MainSceneCompanionStarRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCompanionStarRsp*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsCompanionStar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_GET_ISCOMPANIONSTAR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::MainSceneCompanionStarRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MainSceneCompanionStarRsp*&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::MainSceneCompanionStarRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCompanionStarRsp*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MainSceneCompanionStarRsp* Clone()
		{
			return ((::Proto::MainSceneCompanionStarRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MainSceneCompanionStarRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCompanionStarRsp*&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::MainSceneCompanionStarRsp* CreateInstance()
		{
			return ((::Proto::MainSceneCompanionStarRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::MainSceneCompanionStarRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MainSceneCompanionStarRsp*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARRSP_GET_NPCCFGID_OFFSET))(this);
		}
	};
}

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

#define PROTO_MAINSCENECOMPANIONSTARREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D20980)
#define PROTO_MAINSCENECOMPANIONSTARREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D20870)
#define PROTO_MAINSCENECOMPANIONSTARREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D205F0)
#define PROTO_MAINSCENECOMPANIONSTARREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D20680)
#define PROTO_MAINSCENECOMPANIONSTARREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D20B70)
#define PROTO_MAINSCENECOMPANIONSTARREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D20540)
#define PROTO_MAINSCENECOMPANIONSTARREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D21070)
#define PROTO_MAINSCENECOMPANIONSTARREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D20A50)
#define PROTO_MAINSCENECOMPANIONSTARREQ_GET_ISCOMPANIONSTAR_OFFSET UNITYSDK_OFFSET(0x6D20F30)
#define PROTO_MAINSCENECOMPANIONSTARREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6D20F10)
#define PROTO_MAINSCENECOMPANIONSTARREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D20D60)
#define PROTO_MAINSCENECOMPANIONSTARREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D20F40)
#define PROTO_MAINSCENECOMPANIONSTARREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D20930)
#define PROTO_MAINSCENECOMPANIONSTARREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D20710)
#define PROTO_MAINSCENECOMPANIONSTARREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D20C20)
#define PROTO_MAINSCENECOMPANIONSTARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D20990)
#define PROTO_MAINSCENECOMPANIONSTARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D20DA0)
#define PROTO_MAINSCENECOMPANIONSTARREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D20A10)
#define PROTO_MAINSCENECOMPANIONSTARREQ_SET_ISCOMPANIONSTAR_OFFSET UNITYSDK_OFFSET(0x6D20F20)
#define PROTO_MAINSCENECOMPANIONSTARREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6D21080)
#define PROTO_MAINSCENECOMPANIONSTARREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D20900)
#define PROTO_MAINSCENECOMPANIONSTARREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D20950)
#define PROTO_MAINSCENECOMPANIONSTARREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D20C90)
#define PROTO_MAINSCENECOMPANIONSTARREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D20820)
#define PROTO_MAINSCENECOMPANIONSTARREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D20C70)

namespace Proto
{
	inline static constexpr unsigned int MainSceneCompanionStarReq_TypeDefinitionIndex = 34385;

	class MainSceneCompanionStarReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MainSceneCompanionStarReq_TypeDefinitionIndex)->GetStaticField(0x135A0, 2);
		}
		::System::Boolean isCompanionStar_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 npcCfgId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MainSceneCompanionStarReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCompanionStarReq*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::MainSceneCompanionStarReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCompanionStarReq*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MainSceneCompanionStarReq* Clone()
		{
			return ((::Proto::MainSceneCompanionStarReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MainSceneCompanionStarReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCompanionStarReq*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::MainSceneCompanionStarReq* CreateInstance()
		{
			return ((::Proto::MainSceneCompanionStarReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::MainSceneCompanionStarReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MainSceneCompanionStarReq*&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_IsCompanionStar(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_SET_ISCOMPANIONSTAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsCompanionStar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_GET_ISCOMPANIONSTAR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::MainSceneCompanionStarReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MainSceneCompanionStarReq*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::MainSceneCompanionStarReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCompanionStarReq*&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}

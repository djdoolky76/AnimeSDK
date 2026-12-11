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

#define HYGPROTOTOOL_CREATEINSTANCESCENE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8261C30)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8261FF0)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_CLEAR_OFFSET UNITYSDK_OFFSET(0x82624F0)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_CLONE_OFFSET UNITYSDK_OFFSET(0x8262640)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8262D00)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8261E00)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8262AC0)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82621F0)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8262CC0)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x8262630)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8262E40)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8262320)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8261CE0)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8262AD0)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8262BB0)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8262930)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8262110)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x8262E30)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8262EF0)
#define HYGPROTOTOOL_CREATEINSTANCESCENE_WRITETO_OFFSET UNITYSDK_OFFSET(0x82627B0)
#define HYGPROTOTOOL_CREATEINSTANCESCENE__CCTOR_OFFSET UNITYSDK_OFFSET(0x8262FA0)
#define HYGPROTOTOOL_CREATEINSTANCESCENE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8262770)
#define HYGPROTOTOOL_CREATEINSTANCESCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x8261C10)
#define HYGPROTOTOOL_CREATEINSTANCESCENE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8262310)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateInstanceScene_TypeDefinitionIndex = 28488;

	class CreateInstanceScene : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateInstanceScene_TypeDefinitionIndex)->GetStaticField(0x15DE0, 2);
		}
		::System::UInt32 sceneId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::CreateInstanceScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateInstanceScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::CreateInstanceScene*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateInstanceScene*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreateInstanceScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateInstanceScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_GET_SCENEID_OFFSET))(this);
		}

		::HYGProtoTool::CreateInstanceScene* Clone()
		{
			return ((::HYGProtoTool::CreateInstanceScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::CreateInstanceScene* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreateInstanceScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreateInstanceScene*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreateInstanceScene*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::CreateInstanceScene* CreateInstance()
		{
			return ((::HYGProtoTool::CreateInstanceScene*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::CreateInstanceScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateInstanceScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE_TOSTRING_OFFSET))(this);
		}
	};
}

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

#define HYGPROTOTOOL_UPDATESCENERESOURCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6218350)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6218410)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6218090)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_CLONE_OFFSET UNITYSDK_OFFSET(0x6218C00)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62187A0)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6218F70)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6217B80)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6218680)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6218F30)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_GET_RESOURCEID_OFFSET UNITYSDK_OFFSET(0x6217D60)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6218670)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62189D0)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62185B0)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6218D30)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62188D0)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6217C40)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6217D70)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6218E50)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_SET_RESOURCEID_OFFSET UNITYSDK_OFFSET(0x6219160)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6218BF0)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6217B90)
#define HYGPROTOTOOL_UPDATESCENERESOURCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x62181D0)
#define HYGPROTOTOOL_UPDATESCENERESOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6217FC0)
#define HYGPROTOTOOL_UPDATESCENERESOURCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62189B0)
#define HYGPROTOTOOL_UPDATESCENERESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x6218BA0)
#define HYGPROTOTOOL_UPDATESCENERESOURCE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6218400)

namespace HYGProtoTool
{
	inline static constexpr unsigned int UpdateSceneResource_TypeDefinitionIndex = 26084;

	class UpdateSceneResource : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateSceneResource_TypeDefinitionIndex)->GetStaticField(0x11CE8, 2);
		}
		::System::UInt32 resourceId_; // 0x20
		::System::UInt32 sceneId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::UpdateSceneResource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UpdateSceneResource*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::UpdateSceneResource* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::UpdateSceneResource*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ResourceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_GET_RESOURCEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::UpdateSceneResource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UpdateSceneResource*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_GET_SCENEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_GET_DESCRIPTOR_OFFSET))();
		}

		static ::HYGProtoTool::UpdateSceneResource* CreateInstance()
		{
			return ((::HYGProtoTool::UpdateSceneResource*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::UpdateSceneResource* Clone()
		{
			return ((::HYGProtoTool::UpdateSceneResource*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::UpdateSceneResource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UpdateSceneResource*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ResourceId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_SET_RESOURCEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::UpdateSceneResource*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::UpdateSceneResource*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::HYGProtoTool::UpdateSceneResource*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UpdateSceneResource*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATESCENERESOURCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}

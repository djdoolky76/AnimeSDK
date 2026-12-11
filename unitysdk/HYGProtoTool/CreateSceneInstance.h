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

#define HYGPROTOTOOL_CREATESCENEINSTANCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E4D190)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E4C5C0)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E4CBE0)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_CLONE_OFFSET UNITYSDK_OFFSET(0x7E4D7D0)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E4CA90)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E4CD20)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E4D440)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E4D320)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x7E4D070)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_GET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x7E4D910)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E4C580)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7E4C490)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E4DA00)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E4D930)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E4D6B0)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E4C4A0)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E4CF20)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E4C7B0)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E4D240)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x7E4D6A0)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_SET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x7E4D130)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7E4D060)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E4D080)
#define HYGPROTOTOOL_CREATESCENEINSTANCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E4D450)
#define HYGPROTOTOOL_CREATESCENEINSTANCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E4D5D0)
#define HYGPROTOTOOL_CREATESCENEINSTANCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E4CBC0)
#define HYGPROTOTOOL_CREATESCENEINSTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0x7E4D140)
#define HYGPROTOTOOL_CREATESCENEINSTANCE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E4D920)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateSceneInstance_TypeDefinitionIndex = 27385;

	class CreateSceneInstance : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateSceneInstance_TypeDefinitionIndex)->GetStaticField(0x15DF8, 2);
		}
		::System::UInt64 instanceId_; // 0x20
		::System::Boolean isCreate_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 sceneId_; // 0x2C

		::System::Void _ctor(::HYGProtoTool::CreateSceneInstance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateSceneInstance*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_GET_SCENEID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreateSceneInstance*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreateSceneInstance*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::CreateSceneInstance* CreateInstance()
		{
			return ((::HYGProtoTool::CreateSceneInstance*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreateSceneInstance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateSceneInstance*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_InstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_GET_INSTANCEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsCreate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_SET_ISCREATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::CreateSceneInstance* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreateSceneInstance*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_InstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_SET_INSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::CreateSceneInstance*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateSceneInstance*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::CreateSceneInstance* Clone()
		{
			return ((::HYGProtoTool::CreateSceneInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsCreate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_GET_ISCREATE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::CreateSceneInstance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateSceneInstance*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE_GET_DESCRIPTOR_OFFSET))();
		}
	};
}

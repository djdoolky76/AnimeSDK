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

#define PROTO_SCENEBASEBRIEFDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DF8660)
#define PROTO_SCENEBASEBRIEFDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DF8D10)
#define PROTO_SCENEBASEBRIEFDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DF8220)
#define PROTO_SCENEBASEBRIEFDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7DF8670)
#define PROTO_SCENEBASEBRIEFDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DF8C50)
#define PROTO_SCENEBASEBRIEFDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DF8550)
#define PROTO_SCENEBASEBRIEFDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DF8650)
#define PROTO_SCENEBASEBRIEFDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DF82B0)
#define PROTO_SCENEBASEBRIEFDATA_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x7DF87A0)
#define PROTO_SCENEBASEBRIEFDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DF8610)
#define PROTO_SCENEBASEBRIEFDATA_GET_RESOURCEID_OFFSET UNITYSDK_OFFSET(0x7DF8600)
#define PROTO_SCENEBASEBRIEFDATA_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7DF8430)
#define PROTO_SCENEBASEBRIEFDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DF8B70)
#define PROTO_SCENEBASEBRIEFDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DF80F0)
#define PROTO_SCENEBASEBRIEFDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DF8440)
#define PROTO_SCENEBASEBRIEFDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DF8750)
#define PROTO_SCENEBASEBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DF8BA0)
#define PROTO_SCENEBASEBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DF8880)
#define PROTO_SCENEBASEBRIEFDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DF8B30)
#define PROTO_SCENEBASEBRIEFDATA_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x7DF83D0)
#define PROTO_SCENEBASEBRIEFDATA_SET_RESOURCEID_OFFSET UNITYSDK_OFFSET(0x7DF8C40)
#define PROTO_SCENEBASEBRIEFDATA_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7DF8D00)
#define PROTO_SCENEBASEBRIEFDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DF83E0)
#define PROTO_SCENEBASEBRIEFDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DF8B00)
#define PROTO_SCENEBASEBRIEFDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DF87B0)
#define PROTO_SCENEBASEBRIEFDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DF8700)
#define PROTO_SCENEBASEBRIEFDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7DF8410)

namespace Proto
{
	inline static constexpr unsigned int SceneBaseBriefData_TypeDefinitionIndex = 39384;

	class SceneBaseBriefData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBaseBriefData_TypeDefinitionIndex)->GetStaticField(0x19928, 2);
		}
		::System::UInt64 instanceId_; // 0x20
		::System::UInt32 sceneId_; // 0x28
		::System::UInt32 resourceId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneBaseBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBaseBriefData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_InstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_SET_INSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_GET_SCENEID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneBaseBriefData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBaseBriefData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ResourceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_GET_RESOURCEID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneBaseBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBaseBriefData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneBaseBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBaseBriefData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneBaseBriefData* Clone()
		{
			return ((::Proto::SceneBaseBriefData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBaseBriefData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBaseBriefData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_InstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_GET_INSTANCEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneBaseBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBaseBriefData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ResourceId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_SET_RESOURCEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SceneBaseBriefData* CreateInstance()
		{
			return ((::Proto::SceneBaseBriefData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}

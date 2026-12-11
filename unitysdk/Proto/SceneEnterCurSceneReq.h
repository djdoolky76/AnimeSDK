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

#define PROTO_SCENEENTERCURSCENEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x814B5F0)
#define PROTO_SCENEENTERCURSCENEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x814BC00)
#define PROTO_SCENEENTERCURSCENEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x814BB40)
#define PROTO_SCENEENTERCURSCENEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x814BD00)
#define PROTO_SCENEENTERCURSCENEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x814B730)
#define PROTO_SCENEENTERCURSCENEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x814BAB0)
#define PROTO_SCENEENTERCURSCENEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x814BED0)
#define PROTO_SCENEENTERCURSCENEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x814B920)
#define PROTO_SCENEENTERCURSCENEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x814B8B0)
#define PROTO_SCENEENTERCURSCENEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x814B910)
#define PROTO_SCENEENTERCURSCENEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x814B600)
#define PROTO_SCENEENTERCURSCENEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x814BC10)
#define PROTO_SCENEENTERCURSCENEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x814B7E0)
#define PROTO_SCENEENTERCURSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x814B850)
#define PROTO_SCENEENTERCURSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x814B8A0)
#define PROTO_SCENEENTERCURSCENEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x814BA70)
#define PROTO_SCENEENTERCURSCENEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x814BBD0)
#define PROTO_SCENEENTERCURSCENEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x814BA40)
#define PROTO_SCENEENTERCURSCENEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x814BE00)
#define PROTO_SCENEENTERCURSCENEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x814B8F0)
#define PROTO_SCENEENTERCURSCENEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x814B830)

namespace Proto
{
	inline static constexpr unsigned int SceneEnterCurSceneReq_TypeDefinitionIndex = 27857;

	class SceneEnterCurSceneReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEnterCurSceneReq_TypeDefinitionIndex)->GetStaticField(0x19978, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneEnterCurSceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEnterCurSceneReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SceneEnterCurSceneReq* CreateInstance()
		{
			return ((::Proto::SceneEnterCurSceneReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SceneEnterCurSceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEnterCurSceneReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEnterCurSceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEnterCurSceneReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEnterCurSceneReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEnterCurSceneReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::SceneEnterCurSceneReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEnterCurSceneReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SceneEnterCurSceneReq* Clone()
		{
			return ((::Proto::SceneEnterCurSceneReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneEnterCurSceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEnterCurSceneReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

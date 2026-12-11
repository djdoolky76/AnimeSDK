#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneInfo_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerSceneInfo; }
namespace Proto { class PublicSceneInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SCENEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65D68A0)
#define PROTO_SCENEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65D63D0)
#define PROTO_SCENEINFO_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x65D63A0)
#define PROTO_SCENEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x65D61E0)
#define PROTO_SCENEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x65D7190)
#define PROTO_SCENEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65D6C40)
#define PROTO_SCENEINFO_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x65D6130)
#define PROTO_SCENEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65D6140)
#define PROTO_SCENEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x65D6790)
#define PROTO_SCENEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65D6D20)
#define PROTO_SCENEINFO_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x65D6CB0)
#define PROTO_SCENEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65D70A0)
#define PROTO_SCENEINFO_GET_PLAYERSCENE_OFFSET UNITYSDK_OFFSET(0x65D62E0)
#define PROTO_SCENEINFO_GET_PUBLICSCENE_OFFSET UNITYSDK_OFFSET(0x65D6340)
#define PROTO_SCENEINFO_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x65D6950)
#define PROTO_SCENEINFO_INPUBLICWORLD_OFFSET UNITYSDK_OFFSET(0x65D6760)
#define PROTO_SCENEINFO_INWORLDBYUID_OFFSET UNITYSDK_OFFSET(0x65D67F0)
#define PROTO_SCENEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65D6E40)
#define PROTO_SCENEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65D6960)
#define PROTO_SCENEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65D67A0)
#define PROTO_SCENEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65D6830)
#define PROTO_SCENEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65D64F0)
#define PROTO_SCENEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65D6A90)
#define PROTO_SCENEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65D6CF0)
#define PROTO_SCENEINFO_SET_PLAYERSCENE_OFFSET UNITYSDK_OFFSET(0x65D6320)
#define PROTO_SCENEINFO_SET_PUBLICSCENE_OFFSET UNITYSDK_OFFSET(0x65D6380)
#define PROTO_SCENEINFO_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x65D7180)
#define PROTO_SCENEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65D6CC0)
#define PROTO_SCENEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x65D6870)
#define PROTO_SCENEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x65D68B0)
#define PROTO_SCENEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65D70D0)
#define PROTO_SCENEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x65D63B0)

namespace Proto
{
	inline static constexpr unsigned int SceneInfo_TypeDefinitionIndex = 30523;

	class SceneInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneInfo_TypeDefinitionIndex)->GetStaticField(0x15D08, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::SceneInfo_DetailOneofCase detailCase_; // 0x28
		::System::UInt32 sceneId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PublicSceneInfo* get_PublicScene()
		{
			return ((::Proto::PublicSceneInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_GET_PUBLICSCENE_OFFSET))(this);
		}

		::System::Void set_PlayerScene(::Proto::PlayerSceneInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_SET_PLAYERSCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_CLEARDETAIL_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean InPublicWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_INPUBLICWORLD_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInfo*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean InWorldByUid(::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_INWORLDBYUID_OFFSET))(this, AADD0D3A1538740E);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneInfo*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_GET_SCENEID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneInfo* CreateInstance()
		{
			return ((::Proto::SceneInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SceneInfo_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::SceneInfo_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_GET_DETAILCASE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PlayerSceneInfo* get_PlayerScene()
		{
			return ((::Proto::PlayerSceneInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_GET_PLAYERSCENE_OFFSET))(this);
		}

		::System::Void set_PublicScene(::Proto::PublicSceneInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PublicSceneInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_SET_PUBLICSCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneInfo* Clone()
		{
			return ((::Proto::SceneInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO_CLONE_OFFSET))(this);
		}
	};
}

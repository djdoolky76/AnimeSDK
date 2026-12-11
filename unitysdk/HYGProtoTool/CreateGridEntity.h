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

#define HYGPROTOTOOL_CREATEGRIDENTITY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6269190)
#define HYGPROTOTOOL_CREATEGRIDENTITY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6269BD0)
#define HYGPROTOTOOL_CREATEGRIDENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6269670)
#define HYGPROTOTOOL_CREATEGRIDENTITY_CLONE_OFFSET UNITYSDK_OFFSET(0x626A650)
#define HYGPROTOTOOL_CREATEGRIDENTITY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6268F50)
#define HYGPROTOTOOL_CREATEGRIDENTITY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6269440)
#define HYGPROTOTOOL_CREATEGRIDENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6269AD0)
#define HYGPROTOTOOL_CREATEGRIDENTITY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x626A0D0)
#define HYGPROTOTOOL_CREATEGRIDENTITY_GET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x626A1F0)
#define HYGPROTOTOOL_CREATEGRIDENTITY_GET_FACEDIR_OFFSET UNITYSDK_OFFSET(0x626A270)
#define HYGPROTOTOOL_CREATEGRIDENTITY_GET_GADGETSTATE_OFFSET UNITYSDK_OFFSET(0x626A640)
#define HYGPROTOTOOL_CREATEGRIDENTITY_GET_ISFINERGRID_OFFSET UNITYSDK_OFFSET(0x6269260)
#define HYGPROTOTOOL_CREATEGRIDENTITY_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x626A630)
#define HYGPROTOTOOL_CREATEGRIDENTITY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62697E0)
#define HYGPROTOTOOL_CREATEGRIDENTITY_GET_POSX_OFFSET UNITYSDK_OFFSET(0x6269BC0)
#define HYGPROTOTOOL_CREATEGRIDENTITY_GET_POSY_OFFSET UNITYSDK_OFFSET(0x6269250)
#define HYGPROTOTOOL_CREATEGRIDENTITY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x62697C0)
#define HYGPROTOTOOL_CREATEGRIDENTITY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x626A470)
#define HYGPROTOTOOL_CREATEGRIDENTITY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6269270)
#define HYGPROTOTOOL_CREATEGRIDENTITY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6269830)
#define HYGPROTOTOOL_CREATEGRIDENTITY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6269080)
#define HYGPROTOTOOL_CREATEGRIDENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x626A280)
#define HYGPROTOTOOL_CREATEGRIDENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x626A7D0)
#define HYGPROTOTOOL_CREATEGRIDENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6269FF0)
#define HYGPROTOTOOL_CREATEGRIDENTITY_SET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x6269820)
#define HYGPROTOTOOL_CREATEGRIDENTITY_SET_FACEDIR_OFFSET UNITYSDK_OFFSET(0x626A450)
#define HYGPROTOTOOL_CREATEGRIDENTITY_SET_GADGETSTATE_OFFSET UNITYSDK_OFFSET(0x626A7C0)
#define HYGPROTOTOOL_CREATEGRIDENTITY_SET_ISFINERGRID_OFFSET UNITYSDK_OFFSET(0x626A7B0)
#define HYGPROTOTOOL_CREATEGRIDENTITY_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6269240)
#define HYGPROTOTOOL_CREATEGRIDENTITY_SET_POSX_OFFSET UNITYSDK_OFFSET(0x62697D0)
#define HYGPROTOTOOL_CREATEGRIDENTITY_SET_POSY_OFFSET UNITYSDK_OFFSET(0x6269180)
#define HYGPROTOTOOL_CREATEGRIDENTITY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x626A460)
#define HYGPROTOTOOL_CREATEGRIDENTITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x626A580)
#define HYGPROTOTOOL_CREATEGRIDENTITY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6269950)
#define HYGPROTOTOOL_CREATEGRIDENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6269AF0)
#define HYGPROTOTOOL_CREATEGRIDENTITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x626A200)
#define HYGPROTOTOOL_CREATEGRIDENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x6269160)
#define HYGPROTOTOOL_CREATEGRIDENTITY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6269AE0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateGridEntity_TypeDefinitionIndex = 26235;

	class CreateGridEntity : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateGridEntity_TypeDefinitionIndex)->GetStaticField(0x11DD8, 2);
		}
		::System::Int32 gadgetState_; // 0x20
		::System::Int32 posX_; // 0x24
		::System::Boolean isFinerGrid_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 itemId_; // 0x2C
		::System::Int32 posY_; // 0x30
		::System::UInt32 editorGuid_; // 0x34
		::System::UInt32 sceneId_; // 0x38
		::System::Int32 faceDir_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::CreateGridEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateGridEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::CreateGridEntity* CreateInstance()
		{
			return ((::HYGProtoTool::CreateGridEntity*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_PosY(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_SET_POSY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_PosY()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_GET_POSY_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreateGridEntity*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreateGridEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsFinerGrid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_GET_ISFINERGRID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreateGridEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateGridEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_PosX(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_SET_POSX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_GET_PARSER_OFFSET))();
		}

		::System::Void set_EditorGuid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_SET_EDITORGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::CreateGridEntity*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateGridEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::CreateGridEntity* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreateGridEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_PosX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_GET_POSX_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_EditorGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_GET_EDITORGUID_OFFSET))(this);
		}

		::System::Int32 get_FaceDir()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_GET_FACEDIR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FaceDir(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_SET_FACEDIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::CreateGridEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateGridEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_GET_ITEMID_OFFSET))(this);
		}

		::System::Int32 get_GadgetState()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_GET_GADGETSTATE_OFFSET))(this);
		}

		::HYGProtoTool::CreateGridEntity* Clone()
		{
			return ((::HYGProtoTool::CreateGridEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_CLONE_OFFSET))(this);
		}

		::System::Void set_IsFinerGrid(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_SET_ISFINERGRID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GadgetState(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_SET_GADGETSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}

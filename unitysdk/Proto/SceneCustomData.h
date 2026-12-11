#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneCustomData_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class InstanceSceneData; }
namespace Proto { class OutSceneData; }
namespace Proto { class RoomSceneData; }
namespace Proto { class StellarSeaSceneData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SCENECUSTOMDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68433E0)
#define PROTO_SCENECUSTOMDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6843640)
#define PROTO_SCENECUSTOMDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6844630)
#define PROTO_SCENECUSTOMDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6843890)
#define PROTO_SCENECUSTOMDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x68443E0)
#define PROTO_SCENECUSTOMDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68437B0)
#define PROTO_SCENECUSTOMDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6843440)
#define PROTO_SCENECUSTOMDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6843880)
#define PROTO_SCENECUSTOMDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68442C0)
#define PROTO_SCENECUSTOMDATA_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6844280)
#define PROTO_SCENECUSTOMDATA_GET_INSTANCESCENE_OFFSET UNITYSDK_OFFSET(0x68433B0)
#define PROTO_SCENECUSTOMDATA_GET_OUTSCENE_OFFSET UNITYSDK_OFFSET(0x6843350)
#define PROTO_SCENECUSTOMDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6844250)
#define PROTO_SCENECUSTOMDATA_GET_ROOMSCENE_OFFSET UNITYSDK_OFFSET(0x6843380)
#define PROTO_SCENECUSTOMDATA_GET_STELLARSEA_OFFSET UNITYSDK_OFFSET(0x6843320)
#define PROTO_SCENECUSTOMDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68439D0)
#define PROTO_SCENECUSTOMDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6842E70)
#define PROTO_SCENECUSTOMDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68433F0)
#define PROTO_SCENECUSTOMDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6843820)
#define PROTO_SCENECUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6843E20)
#define PROTO_SCENECUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6843070)
#define PROTO_SCENECUSTOMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6844290)
#define PROTO_SCENECUSTOMDATA_SET_INSTANCESCENE_OFFSET UNITYSDK_OFFSET(0x6843E00)
#define PROTO_SCENECUSTOMDATA_SET_OUTSCENE_OFFSET UNITYSDK_OFFSET(0x6842E30)
#define PROTO_SCENECUSTOMDATA_SET_ROOMSCENE_OFFSET UNITYSDK_OFFSET(0x6842E50)
#define PROTO_SCENECUSTOMDATA_SET_STELLARSEA_OFFSET UNITYSDK_OFFSET(0x68439C0)
#define PROTO_SCENECUSTOMDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6844220)
#define PROTO_SCENECUSTOMDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6843780)
#define PROTO_SCENECUSTOMDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6842FA0)
#define PROTO_SCENECUSTOMDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6843860)
#define PROTO_SCENECUSTOMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6844430)

namespace Proto
{
	inline static constexpr unsigned int SceneCustomData_TypeDefinitionIndex = 31697;

	class SceneCustomData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneCustomData_TypeDefinitionIndex)->GetStaticField(0x17B38, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::SceneCustomData_DetailOneofCase detailCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCustomData*))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_OutScene(::Proto::OutSceneData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutSceneData*))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_SET_OUTSCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RoomScene(::Proto::RoomSceneData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomSceneData*))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_SET_ROOMSCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneCustomData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCustomData*&))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneCustomData* CreateInstance()
		{
			return ((::Proto::SceneCustomData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneCustomData*))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RoomSceneData* get_RoomScene()
		{
			return ((::Proto::RoomSceneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_GET_ROOMSCENE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_StellarSea(::Proto::StellarSeaSceneData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSceneData*))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_SET_STELLARSEA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::SceneCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCustomData*))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_InstanceScene(::Proto::InstanceSceneData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InstanceSceneData*))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_SET_INSTANCESCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_GET_PARSER_OFFSET))();
		}

		::Proto::SceneCustomData_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::SceneCustomData_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_GET_DETAILCASE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneCustomData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneCustomData*&))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneCustomData* Clone()
		{
			return ((::Proto::SceneCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCustomData*))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::InstanceSceneData* get_InstanceScene()
		{
			return ((::Proto::InstanceSceneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_GET_INSTANCESCENE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_CLEARDETAIL_OFFSET))(this);
		}

		::Proto::OutSceneData* get_OutScene()
		{
			return ((::Proto::OutSceneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_GET_OUTSCENE_OFFSET))(this);
		}

		::Proto::StellarSeaSceneData* get_StellarSea()
		{
			return ((::Proto::StellarSeaSceneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA_GET_STELLARSEA_OFFSET))(this);
		}
	};
}

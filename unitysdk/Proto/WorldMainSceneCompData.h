#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class GuideBoardData; }
namespace Proto { class MainSceneCropData; }
namespace System { class String; }

#define PROTO_WORLDMAINSCENECOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D4DDB0)
#define PROTO_WORLDMAINSCENECOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D4E720)
#define PROTO_WORLDMAINSCENECOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D4DE80)
#define PROTO_WORLDMAINSCENECOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6D4E050)
#define PROTO_WORLDMAINSCENECOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D4E620)
#define PROTO_WORLDMAINSCENECOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D4DDF0)
#define PROTO_WORLDMAINSCENECOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D4E390)
#define PROTO_WORLDMAINSCENECOMPDATA_GET_CROPDATA_OFFSET UNITYSDK_OFFSET(0x6D4E850)
#define PROTO_WORLDMAINSCENECOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D4E3D0)
#define PROTO_WORLDMAINSCENECOMPDATA_GET_GUIDEBOARDDATA_OFFSET UNITYSDK_OFFSET(0x6D4E6D0)
#define PROTO_WORLDMAINSCENECOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D4E820)
#define PROTO_WORLDMAINSCENECOMPDATA_GET_RANDOMFLOWERINDEX_OFFSET UNITYSDK_OFFSET(0x6D4E810)
#define PROTO_WORLDMAINSCENECOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D4EA60)
#define PROTO_WORLDMAINSCENECOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D4E4F0)
#define PROTO_WORLDMAINSCENECOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D4E0A0)
#define PROTO_WORLDMAINSCENECOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D4E690)
#define PROTO_WORLDMAINSCENECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D4E170)
#define PROTO_WORLDMAINSCENECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D4E870)
#define PROTO_WORLDMAINSCENECOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D4E3A0)
#define PROTO_WORLDMAINSCENECOMPDATA_SET_CROPDATA_OFFSET UNITYSDK_OFFSET(0x6D4E710)
#define PROTO_WORLDMAINSCENECOMPDATA_SET_GUIDEBOARDDATA_OFFSET UNITYSDK_OFFSET(0x6D4E380)
#define PROTO_WORLDMAINSCENECOMPDATA_SET_RANDOMFLOWERINDEX_OFFSET UNITYSDK_OFFSET(0x6D4E860)
#define PROTO_WORLDMAINSCENECOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D4E6E0)
#define PROTO_WORLDMAINSCENECOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D4DDC0)
#define PROTO_WORLDMAINSCENECOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D4E2E0)
#define PROTO_WORLDMAINSCENECOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D4DD90)
#define PROTO_WORLDMAINSCENECOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6D4DCE0)

namespace Proto
{
	inline static constexpr unsigned int WorldMainSceneCompData_TypeDefinitionIndex = 34493;

	class WorldMainSceneCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldMainSceneCompData_TypeDefinitionIndex)->GetStaticField(0x1AC58, 2);
		}
		::Proto::MainSceneCropData* cropData_; // 0x20
		::Proto::GuideBoardData* guideBoardData_; // 0x28
		::System::UInt32 randomFlowerIndex_; // 0x30

		::System::Void _ctor(::Proto::WorldMainSceneCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldMainSceneCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::WorldMainSceneCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldMainSceneCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldMainSceneCompData* Clone()
		{
			return ((::Proto::WorldMainSceneCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GuideBoardData(::Proto::GuideBoardData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuideBoardData*))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_SET_GUIDEBOARDDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldMainSceneCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldMainSceneCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::WorldMainSceneCompData* CreateInstance()
		{
			return ((::Proto::WorldMainSceneCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::WorldMainSceneCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldMainSceneCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::GuideBoardData* get_GuideBoardData()
		{
			return ((::Proto::GuideBoardData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_GET_GUIDEBOARDDATA_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CropData(::Proto::MainSceneCropData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCropData*))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_SET_CROPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldMainSceneCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldMainSceneCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_RandomFlowerIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_GET_RANDOMFLOWERINDEX_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_GET_PARSER_OFFSET))();
		}

		::Proto::MainSceneCropData* get_CropData()
		{
			return ((::Proto::MainSceneCropData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_GET_CROPDATA_OFFSET))(this);
		}

		::System::Void set_RandomFlowerIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_SET_RANDOMFLOWERINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::WorldMainSceneCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldMainSceneCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}

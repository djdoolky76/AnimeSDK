#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_BLUEPRINTINSTANCEBASICDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7388F90)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x738A7D0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7388FA0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7389F00)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x738AFC0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x738A630)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x738B120)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x738A570)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_CURSCORE_OFFSET UNITYSDK_OFFSET(0x7389CE0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_CURSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x7388E80)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7389DE0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_DIR_OFFSET UNITYSDK_OFFSET(0x738B0D0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x738AEB0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x7389CD0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_ISPLACEMENTTASKFINISH_OFFSET UNITYSDK_OFFSET(0x7389080)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_ISSHOWPREVIEW_OFFSET UNITYSDK_OFFSET(0x738A7B0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_ISSHOWRANGELINE_OFFSET UNITYSDK_OFFSET(0x738A620)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_LEFTBOTTOMX_OFFSET UNITYSDK_OFFSET(0x73890A0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_LEFTBOTTOMZ_OFFSET UNITYSDK_OFFSET(0x738B130)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x738A130)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0x738B0F0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_MAXSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x7389090)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x738A590)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_PRESETENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x7388EE0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_REMAINSHOWCASETIMES_OFFSET UNITYSDK_OFFSET(0x738AFB0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x738A100)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x738AEC0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x738A140)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7389F90)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7388E90)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x738A270)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73890B0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x738A5D0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7389C90)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_CURSCORE_OFFSET UNITYSDK_OFFSET(0x738A110)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_CURSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x7389C80)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_DIR_OFFSET UNITYSDK_OFFSET(0x738B110)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x738A7C0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x738A120)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_ISPLACEMENTTASKFINISH_OFFSET UNITYSDK_OFFSET(0x738B0E0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_ISSHOWPREVIEW_OFFSET UNITYSDK_OFFSET(0x738AFA0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_ISSHOWRANGELINE_OFFSET UNITYSDK_OFFSET(0x738A610)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_LEFTBOTTOMX_OFFSET UNITYSDK_OFFSET(0x738A550)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_LEFTBOTTOMZ_OFFSET UNITYSDK_OFFSET(0x7389DD0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x738A580)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0x738B100)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_MAXSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x738A560)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_REMAINSHOWCASETIMES_OFFSET UNITYSDK_OFFSET(0x738A540)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x738B0C0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7389CA0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7388F60)
#define PROTO_BLUEPRINTINSTANCEBASICDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7389CF0)
#define PROTO_BLUEPRINTINSTANCEBASICDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x738A000)
#define PROTO_BLUEPRINTINSTANCEBASICDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7388EF0)

namespace Proto
{
	inline static constexpr unsigned int BlueprintInstanceBasicData_TypeDefinitionIndex = 37075;

	class BlueprintInstanceBasicData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_presetEntityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(BlueprintInstanceBasicData_TypeDefinitionIndex)->GetStaticField(0x1D810, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlueprintInstanceBasicData_TypeDefinitionIndex)->GetStaticField(0x1D818, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* presetEntityGuidList_; // 0x20
		::System::UInt32 remainShowcaseTimes_; // 0x28
		::System::UInt32 maxScore_; // 0x2C
		::System::Int32 leftBottomZ_; // 0x30
		::System::Int32 leftBottomX_; // 0x34
		::System::UInt32 curScore_; // 0x38
		::System::UInt32 level_; // 0x3C
		::System::UInt32 curStarLevel_; // 0x40
		::System::UInt32 width_; // 0x44
		::System::Int32 dir_; // 0x48
		::System::UInt32 maxStarLevel_; // 0x4C
		::System::UInt32 height_; // 0x50
		::System::Byte _padding0[0x4];
		::System::UInt64 guid_; // 0x58
		::System::Boolean isPlacementTaskFinish_; // 0x60
		::System::Boolean isShowPreview_; // 0x61
		::System::Boolean isShowRangeLine_; // 0x62
		::System::Byte _padding1[0x1];
		::System::UInt32 configId_; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::BlueprintInstanceBasicData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceBasicData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CurStarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_CURSTARLEVEL_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BlueprintInstanceBasicData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlueprintInstanceBasicData*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_PresetEntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_PRESETENTITYGUIDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsPlacementTaskFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_ISPLACEMENTTASKFINISH_OFFSET))(this);
		}

		::System::UInt32 get_MaxStarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_MAXSTARLEVEL_OFFSET))(this);
		}

		::System::Int32 get_LeftBottomX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_LEFTBOTTOMX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CurStarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_CURSTARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Height()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_HEIGHT_OFFSET))(this);
		}

		::System::UInt32 get_CurScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_CURSCORE_OFFSET))(this);
		}

		::System::Void set_LeftBottomZ(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_LEFTBOTTOMZ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::BlueprintInstanceBasicData* Clone()
		{
			return ((::Proto::BlueprintInstanceBasicData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Width()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_WIDTH_OFFSET))(this);
		}

		::System::Void set_CurScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_CURSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Height(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_LEVEL_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RemainShowcaseTimes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_REMAINSHOWCASETIMES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LeftBottomX(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_LEFTBOTTOMX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxStarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_MAXSTARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsShowRangeLine(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_ISSHOWRANGELINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsShowRangeLine()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_ISSHOWRANGELINE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BlueprintInstanceBasicData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceBasicData*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsShowPreview()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_ISSHOWPREVIEW_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_GUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BlueprintInstanceBasicData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceBasicData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsShowPreview(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_ISSHOWPREVIEW_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RemainShowcaseTimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_REMAINSHOWCASETIMES_OFFSET))(this);
		}

		static ::Proto::BlueprintInstanceBasicData* CreateInstance()
		{
			return ((::Proto::BlueprintInstanceBasicData*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Width(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Dir()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_DIR_OFFSET))(this);
		}

		::System::Void set_IsPlacementTaskFinish(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_ISPLACEMENTTASKFINISH_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MaxScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_MAXSCORE_OFFSET))(this);
		}

		::System::Void set_MaxScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_MAXSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Dir(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_SET_DIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::BlueprintInstanceBasicData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceBasicData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::BlueprintInstanceBasicData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlueprintInstanceBasicData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_LeftBottomZ()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCEBASICDATA_GET_LEFTBOTTOMZ_OFFSET))(this);
		}
	};
}

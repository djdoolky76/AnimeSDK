#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool::Condition { class GalaxyPostion; }
namespace System { class Object; }
namespace System { class String; }
namespace miHoYo::HYG { class PosConditionInfo; }

#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xAB255C0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xAB252E0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xAB269F0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xAB264A0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAB26280)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0xAB26D50)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xAB267A0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xAB26070)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAB25840)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_GALAXYPOSITIONMAP_OFFSET UNITYSDK_OFFSET(0xAB26490)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xAB26D30)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xAB263E0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_POSCONDITIONINFO_OFFSET UNITYSDK_OFFSET(0xAB26410)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0xAB25F50)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0xAB26D00)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_TOLERANCE_OFFSET UNITYSDK_OFFSET(0xAB26060)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_TONPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xAB26D10)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xAB27040)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xAB26BB0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xAB26590)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAB25910)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xAB26DF0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xAB259F0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAB25790)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xAB25900)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_SET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0xAB26010)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0xAB255B0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_SET_TOLERANCE_OFFSET UNITYSDK_OFFSET(0xAB25F40)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_SET_TONPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xAB26D20)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAB25F60)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xAB26080)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB25670)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAB266B0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xAB26200)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAB26D40)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NPCMovePointExtension_TypeDefinitionIndex = 4148;

	class NPCMovePointExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_galaxyPositionMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPCMovePointExtension_TypeDefinitionIndex)->GetStaticField(0xAF90, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NPCMovePointExtension_TypeDefinitionIndex)->GetStaticField(0xAF98, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>* galaxyPositionMap_; // 0x20
		::System::String* positionInfo_; // 0x28
		::miHoYo::HYG::PosConditionInfo* _posConditionInfo; // 0x30
		::System::UInt32 npcConfigId_; // 0x38
		::System::Single tolerance_; // 0x3C
		::System::UInt32 sceneId_; // 0x40
		::System::UInt32 toNpcConfigId_; // 0x44

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::NPCMovePointExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NPCMovePointExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::NPCMovePointExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::NPCMovePointExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Tolerance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_SET_TOLERANCE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_PositionInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_POSITIONINFO_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PositionInfo(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_SET_POSITIONINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Tolerance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_TOLERANCE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::NPCMovePointExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::NPCMovePointExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::NPCMovePointExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::NPCMovePointExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_PARSER_OFFSET))();
		}

		::miHoYo::HYG::PosConditionInfo* get_PosConditionInfo()
		{
			return ((::miHoYo::HYG::PosConditionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_POSCONDITIONINFO_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>* get_GalaxyPositionMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_GALAXYPOSITIONMAP_OFFSET))(this);
		}

		::HYGProtoTool::Condition::NPCMovePointExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::NPCMovePointExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::NPCMovePointExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NPCMovePointExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::NPCMovePointExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NPCMovePointExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::NPCMovePointExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NPCMovePointExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_SCENEID_OFFSET))(this);
		}

		::System::UInt32 get_ToNpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_TONPCCONFIGID_OFFSET))(this);
		}

		::System::Void set_ToNpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_SET_TONPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOINTEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}

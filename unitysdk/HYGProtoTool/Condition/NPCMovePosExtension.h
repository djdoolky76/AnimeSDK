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
namespace Proto { class Vector; }
namespace System { class Object; }
namespace System { class String; }
namespace miHoYo::HYG { class PosConditionInfo; }

#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC8D2EA0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC8D2040)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xC8D1DA0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xC8D22D0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC8D1870)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0xC8D2680)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC8D1B40)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xC8D2E90)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC8D17B0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_GALAXYPOSITIONMAP_OFFSET UNITYSDK_OFFSET(0xC8D16B0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xC8D2920)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC8D16C0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_POSCONDITIONINFO_OFFSET UNITYSDK_OFFSET(0xC8D25F0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0xC8D16F0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0xC8D2670)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xC8D16A0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_TOLERANCE_OFFSET UNITYSDK_OFFSET(0xC8D2730)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC8D2930)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC8D2750)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC8D23C0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC8D19D0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC8D2B80)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC8D2F50)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC8D1700)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xC8D2720)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_SET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0xC8D1FF0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0xC8D37D0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_SET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xC8D37C0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_SET_TOLERANCE_OFFSET UNITYSDK_OFFSET(0xC8D2740)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC8D3470)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xC8D3520)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xC8D36A0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC8D24E0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xC8D1AB0)
#define HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC8D1B30)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NPCMovePosExtension_TypeDefinitionIndex = 14746;

	class NPCMovePosExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NPCMovePosExtension_TypeDefinitionIndex)->GetStaticField(0xF3F8, 2);
		}
		static ::System::Object** StaticGet__map_galaxyPositionMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPCMovePosExtension_TypeDefinitionIndex)->GetStaticField(0xF400, 2);
		}
		::miHoYo::HYG::PosConditionInfo* _posConditionInfo; // 0x20
		::System::String* positionInfo_; // 0x28
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>* galaxyPositionMap_; // 0x30
		::Proto::Vector* targetPosition_; // 0x38
		::System::Single tolerance_; // 0x40
		::System::UInt32 sceneId_; // 0x44
		::System::UInt32 npcConfigId_; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::NPCMovePosExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NPCMovePosExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION__CCTOR_OFFSET))();
		}

		::Proto::Vector* get_TargetPosition()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_TARGETPOSITION_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>* get_GalaxyPositionMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_GALAXYPOSITIONMAP_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::String* get_PositionInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_POSITIONINFO_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::NPCMovePosExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::NPCMovePosExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::NPCMovePosExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NPCMovePosExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PositionInfo(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_SET_POSITIONINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::Condition::NPCMovePosExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::NPCMovePosExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_CLONE_OFFSET))(this);
		}

		::miHoYo::HYG::PosConditionInfo* get_PosConditionInfo()
		{
			return ((::miHoYo::HYG::PosConditionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_POSCONDITIONINFO_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_SCENEID_OFFSET))(this);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Tolerance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_TOLERANCE_OFFSET))(this);
		}

		::System::Void set_Tolerance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_SET_TOLERANCE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::NPCMovePosExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NPCMovePosExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::NPCMovePosExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::NPCMovePosExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::NPCMovePosExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NPCMovePosExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetPosition(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_SET_TARGETPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::NPCMovePosExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::NPCMovePosExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCMOVEPOSEXTENSION_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}
	};
}

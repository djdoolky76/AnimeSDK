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

#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB5AABD0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB5AA7F0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB5AB680)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB5AB000)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB5AB1F0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0xB5AA510)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB5AADB0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB5AABC0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB5AAB00)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_GALAXYPOSITIONMAP_OFFSET UNITYSDK_OFFSET(0xB5AA280)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB5AB630)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_POSCONDITIONINFO_OFFSET UNITYSDK_OFFSET(0xB5ABA10)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0xB5AA660)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0xB5AB670)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_TOLERANCE_OFFSET UNITYSDK_OFFSET(0xB5AAC80)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_TONPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xB5AB1E0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB5AB840)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB5AB4E0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB5AAC90)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB5AB0F0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB5AA290)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB5A9DF0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB5AAA50)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_SET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0xB5AA4C0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0xB5AB350)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_SET_TOLERANCE_OFFSET UNITYSDK_OFFSET(0xB5AB1D0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_SET_TONPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xB5AB660)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB5AA5B0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB5AB360)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB5A9CD0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB5AA770)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB5AA680)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB5AA670)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerMoveNPCExtension_TypeDefinitionIndex = 8040;

	class PlayerMoveNPCExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerMoveNPCExtension_TypeDefinitionIndex)->GetStaticField(0xC728, 2);
		}
		static ::System::Object** StaticGet__map_galaxyPositionMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerMoveNPCExtension_TypeDefinitionIndex)->GetStaticField(0xC730, 2);
		}
		::miHoYo::HYG::PosConditionInfo* _posConditionInfo; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>* galaxyPositionMap_; // 0x28
		::System::String* positionInfo_; // 0x30
		::System::UInt32 sceneId_; // 0x38
		::System::UInt32 toNpcConfigId_; // 0x3C
		::System::Single tolerance_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::Condition::PlayerMoveNPCExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMoveNPCExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>* get_GalaxyPositionMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_GALAXYPOSITIONMAP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::String* get_PositionInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_POSITIONINFO_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PositionInfo(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_SET_POSITIONINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::PlayerMoveNPCExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMoveNPCExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_Tolerance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_TOLERANCE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::PlayerMoveNPCExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMoveNPCExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::Condition::PlayerMoveNPCExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::PlayerMoveNPCExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::PlayerMoveNPCExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::PlayerMoveNPCExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Tolerance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_SET_TOLERANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ToNpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_TONPCCONFIGID_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::PlayerMoveNPCExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::PlayerMoveNPCExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::PlayerMoveNPCExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMoveNPCExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void set_ToNpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_SET_TONPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_SCENEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::PlayerMoveNPCExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMoveNPCExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::miHoYo::HYG::PosConditionInfo* get_PosConditionInfo()
		{
			return ((::miHoYo::HYG::PosConditionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVENPCEXTENSION_GET_POSCONDITIONINFO_OFFSET))(this);
		}
	};
}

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

#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8EABD30)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8EABE60)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x8EABAC0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x8EAC280)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8EAD580)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x8EAD4E0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8EAD270)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8EABD10)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8EAC140)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_GALAXYPOSITIONMAP_OFFSET UNITYSDK_OFFSET(0x8EACF70)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8EABA90)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_POSCONDITIONINFO_OFFSET UNITYSDK_OFFSET(0x8EAC200)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0x8EACF60)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x8EAC080)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x8EABD20)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_TOLERANCE_OFFSET UNITYSDK_OFFSET(0x8EAC7F0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8EAC930)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8EAB800)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8EAC370)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8EAC590)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8EACF80)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8EACB10)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8EAD6F0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_SET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0x8EABA40)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x8EACB00)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_SET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x8EAD6E0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_SET_TOLERANCE_OFFSET UNITYSDK_OFFSET(0x8EAC800)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8EAC090)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x8EAC670)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8EAC810)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8EAC490)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x8EABDE0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8EAD4D0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerMovePointExtension_TypeDefinitionIndex = 21668;

	class PlayerMovePointExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerMovePointExtension_TypeDefinitionIndex)->GetStaticField(0x7E60, 2);
		}
		static ::System::Object** StaticGet__map_galaxyPositionMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerMovePointExtension_TypeDefinitionIndex)->GetStaticField(0x7E68, 2);
		}
		::Proto::Vector* targetPosition_; // 0x20
		::System::String* positionInfo_; // 0x28
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>* galaxyPositionMap_; // 0x30
		::miHoYo::HYG::PosConditionInfo* _posConditionInfo; // 0x38
		::System::Single tolerance_; // 0x40
		::System::UInt32 sceneId_; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::PlayerMovePointExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMovePointExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::PlayerMovePointExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMovePointExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::PlayerMovePointExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMovePointExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::Vector* get_TargetPosition()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_TARGETPOSITION_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_SCENEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::miHoYo::HYG::PosConditionInfo* get_PosConditionInfo()
		{
			return ((::miHoYo::HYG::PosConditionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_POSCONDITIONINFO_OFFSET))(this);
		}

		::HYGProtoTool::Condition::PlayerMovePointExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::PlayerMovePointExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void set_PositionInfo(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_SET_POSITIONINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::PlayerMovePointExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::PlayerMovePointExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_Tolerance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_TOLERANCE_OFFSET))(this);
		}

		::System::Void set_Tolerance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_SET_TOLERANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_PositionInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_POSITIONINFO_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>* get_GalaxyPositionMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_GET_GALAXYPOSITIONMAP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::PlayerMovePointExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMovePointExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::PlayerMovePointExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMovePointExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_CUSTOMCLEAR_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::PlayerMovePointExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::PlayerMovePointExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_TargetPosition(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_SET_TARGETPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}

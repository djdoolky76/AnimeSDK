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

#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA69DD10)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA69EE10)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA69D6C0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA69E6F0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA69F270)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0xA69E530)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA69DEA0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA69EE00)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA69DAB0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_GALAXYPOSITIONMAP_OFFSET UNITYSDK_OFFSET(0xA69DAA0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA69DE70)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_POSCONDITIONINFO_OFFSET UNITYSDK_OFFSET(0xA69F510)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0xA69DB70)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0xA69D6B0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xA69D5F0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_TOLERANCE_OFFSET UNITYSDK_OFFSET(0xA69DB80)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA69F030)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA69E7E0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA69E5D0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA69E100)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA69E1F0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA69E9B0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA69DDC0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_SET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0xA69E4E0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0xA69F4F0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_SET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xA69E1E0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_SET_TOLERANCE_OFFSET UNITYSDK_OFFSET(0xA69F500)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA69D600)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA69DB90)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA69F3D0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA69DA20)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA69D920)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA69D910)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerMovePosExtension_TypeDefinitionIndex = 25606;

	class PlayerMovePosExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerMovePosExtension_TypeDefinitionIndex)->GetStaticField(0xA6A0, 2);
		}
		static ::System::Object** StaticGet__map_galaxyPositionMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerMovePosExtension_TypeDefinitionIndex)->GetStaticField(0xA6A8, 2);
		}
		::System::String* positionInfo_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>* galaxyPositionMap_; // 0x28
		::Proto::Vector* targetPosition_; // 0x30
		::miHoYo::HYG::PosConditionInfo* _posConditionInfo; // 0x38
		::System::Single tolerance_; // 0x40
		::System::UInt32 sceneId_; // 0x44

		::System::Void _ctor(::HYGProtoTool::Condition::PlayerMovePosExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMovePosExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION__CCTOR_OFFSET))();
		}

		::Proto::Vector* get_TargetPosition()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_TARGETPOSITION_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_SCENEID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>* get_GalaxyPositionMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::Condition::GalaxyPostion*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_GALAXYPOSITIONMAP_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_PositionInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_POSITIONINFO_OFFSET))(this);
		}

		::System::Single get_Tolerance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_TOLERANCE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::PlayerMovePosExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMovePosExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::PlayerMovePosExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::PlayerMovePosExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_TargetPosition(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_SET_TARGETPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::PlayerMovePosExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMovePosExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::PlayerMovePosExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::PlayerMovePosExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::PlayerMovePosExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMovePosExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::PlayerMovePosExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerMovePosExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::PlayerMovePosExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::PlayerMovePosExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PositionInfo(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_SET_POSITIONINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Tolerance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_SET_TOLERANCE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::PosConditionInfo* get_PosConditionInfo()
		{
			return ((::miHoYo::HYG::PosConditionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION_GET_POSCONDITIONINFO_OFFSET))(this);
		}
	};
}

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
namespace HYGProtoTool { class NpcScopeFilter; }
namespace System { class String; }

#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73E2C40)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73E3E00)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_CLEAR_OFFSET UNITYSDK_OFFSET(0x73E2780)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_CLONE_OFFSET UNITYSDK_OFFSET(0x73E42E0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73E44F0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73E41C0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x73E43F0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73E2D00)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_GOALPROGRESSLIST_OFFSET UNITYSDK_OFFSET(0x73E4400)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x73E26A0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_ISOBSOLETE_OFFSET UNITYSDK_OFFSET(0x73E3460)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_MOUNTCONDITIONJSON_OFFSET UNITYSDK_OFFSET(0x73E26B0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73E26E0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_TARGETNPCSCOPE_OFFSET UNITYSDK_OFFSET(0x73E2F80)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_TRACKINGCONDITIONJSON_OFFSET UNITYSDK_OFFSET(0x73E26C0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_UNMOUNTCONDITIONJSON_OFFSET UNITYSDK_OFFSET(0x73E2C30)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73E3550)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73E29D0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73E40A0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73E37D0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73E3110)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73E38B0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73E3470)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_SET_ID_OFFSET UNITYSDK_OFFSET(0x73E2CF0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_SET_ISOBSOLETE_OFFSET UNITYSDK_OFFSET(0x73E2720)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_SET_MOUNTCONDITIONJSON_OFFSET UNITYSDK_OFFSET(0x73E2730)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_SET_TARGETNPCSCOPE_OFFSET UNITYSDK_OFFSET(0x73E3DF0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_SET_TRACKINGCONDITIONJSON_OFFSET UNITYSDK_OFFSET(0x73E2B90)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_SET_UNMOUNTCONDITIONJSON_OFFSET UNITYSDK_OFFSET(0x73E2BE0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73E3720)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG_WRITETO_OFFSET UNITYSDK_OFFSET(0x73E2F90)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG__CCTOR_OFFSET UNITYSDK_OFFSET(0x73E4410)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73E2F00)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x73E2E10)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73E26D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int BNpcTrackerServerCfg_TypeDefinitionIndex = 37263;

	class BNpcTrackerServerCfg : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_goalProgressList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BNpcTrackerServerCfg_TypeDefinitionIndex)->GetStaticField(0x16930, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BNpcTrackerServerCfg_TypeDefinitionIndex)->GetStaticField(0x16938, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* goalProgressList_; // 0x20
		::HYGProtoTool::NpcScopeFilter* targetNpcScope_; // 0x28
		::System::String* unmountConditionJson_; // 0x30
		::System::String* trackingConditionJson_; // 0x38
		::System::String* mountConditionJson_; // 0x40
		::System::UInt32 id_; // 0x48
		::System::Boolean isObsolete_; // 0x4C

		::System::Void _ctor(::HYGProtoTool::BNpcTrackerServerCfg* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BNpcTrackerServerCfg*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG__CCTOR_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_MountConditionJson()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_MOUNTCONDITIONJSON_OFFSET))(this);
		}

		::System::String* get_TrackingConditionJson()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_TRACKINGCONDITIONJSON_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsObsolete(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_SET_ISOBSOLETE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MountConditionJson(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_SET_MOUNTCONDITIONJSON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::HYGProtoTool::BNpcTrackerServerCfg* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BNpcTrackerServerCfg*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_UnmountConditionJson()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_UNMOUNTCONDITIONJSON_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::NpcScopeFilter* get_TargetNpcScope()
		{
			return ((::HYGProtoTool::NpcScopeFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_TARGETNPCSCOPE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TrackingConditionJson(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_SET_TRACKINGCONDITIONJSON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsObsolete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_ISOBSOLETE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::BNpcTrackerServerCfg*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::BNpcTrackerServerCfg*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetNpcScope(::HYGProtoTool::NpcScopeFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcScopeFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_SET_TARGETNPCSCOPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::BNpcTrackerServerCfg*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BNpcTrackerServerCfg*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::BNpcTrackerServerCfg* Clone()
		{
			return ((::HYGProtoTool::BNpcTrackerServerCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::BNpcTrackerServerCfg* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::BNpcTrackerServerCfg*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_GoalProgressList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_GET_GOALPROGRESSLIST_OFFSET))(this);
		}

		::System::Void set_UnmountConditionJson(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_SET_UNMOUNTCONDITIONJSON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::BNpcTrackerServerCfg* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BNpcTrackerServerCfg*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::BNpcTrackerServerCfg* CreateInstance()
		{
			return ((::HYGProtoTool::BNpcTrackerServerCfg*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG_CREATEINSTANCE_OFFSET))();
		}
	};
}

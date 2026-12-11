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

#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8D00640)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8CFFC60)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x8CFFAF0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x8D003D0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8CFFDC0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8CFF560)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8CFFAE0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8CFF850)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8D00700)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_GET_TASKIDS_OFFSET UNITYSDK_OFFSET(0x8D009E0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_GET_TASKTYPE_OFFSET UNITYSDK_OFFSET(0x8D006F0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8D00900)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8D00200)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8CFF440)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8CFFF10)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8CFFFF0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8D00740)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8CFF7A0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_SET_TASKTYPE_OFFSET UNITYSDK_OFFSET(0x8D00730)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8D00150)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x8D004C0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8CFFA10)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8CFF9A0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x8CFF910)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8CFFAD0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcTrackerFinishTaskCountExtension_TypeDefinitionIndex = 20970;

	class NpcTrackerFinishTaskCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_taskIds_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerFinishTaskCountExtension_TypeDefinitionIndex)->GetStaticField(0x7C40, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerFinishTaskCountExtension_TypeDefinitionIndex)->GetStaticField(0x7C48, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* taskIds_; // 0x20
		::System::UInt32 taskType_; // 0x28

		::System::Void _ctor(::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_TaskType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_GET_TASKTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void set_TaskType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_SET_TASKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcTrackerFinishTaskCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TaskIds()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_GET_TASKIDS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}

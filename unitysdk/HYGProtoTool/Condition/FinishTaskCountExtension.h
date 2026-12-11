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

#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB2E4C60)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB2E46C0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB2E4550)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB2E4FD0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB2E3B40)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB2E4300)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB2E3B20)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB2E3A60)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_GET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xB2E3B30)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB2E4FA0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_GET_TASKIDS_OFFSET UNITYSDK_OFFSET(0xB2E4D10)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_GET_TASKTYPE_OFFSET UNITYSDK_OFFSET(0xB2E4A80)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB2E4A90)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB2E49A0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB2E4D20)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB2E3D50)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB2E3E90)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB2E4010)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB2E4830)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_SET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xB2E39A0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_SET_TASKTYPE_OFFSET UNITYSDK_OFFSET(0xB2E4F90)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB2E39B0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB2E4E10)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2E48E0)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB2E3E10)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB2E4260)
#define HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB2E3E80)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int FinishTaskCountExtension_TypeDefinitionIndex = 7040;

	class FinishTaskCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_taskIds_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FinishTaskCountExtension_TypeDefinitionIndex)->GetStaticField(0xBD40, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishTaskCountExtension_TypeDefinitionIndex)->GetStaticField(0xBD48, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* taskIds_; // 0x20
		::System::Boolean onlyInSelfWorld_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 taskType_; // 0x2C

		::System::Void _ctor(::HYGProtoTool::Condition::FinishTaskCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishTaskCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void set_OnlyInSelfWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_SET_ONLYINSELFWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::FinishTaskCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::FinishTaskCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_GET_ONLYINSELFWORLD_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::FinishTaskCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::FinishTaskCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::FinishTaskCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishTaskCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::FinishTaskCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishTaskCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::FinishTaskCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::FinishTaskCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_TaskType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_GET_TASKTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TaskIds()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_GET_TASKIDS_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::FinishTaskCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishTaskCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TaskType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_SET_TASKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::Condition::FinishTaskCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::FinishTaskCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTASKCOUNTEXTENSION_CLONE_OFFSET))(this);
		}
	};
}

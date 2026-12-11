#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/PersonalSpawnCondition_ConditionOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class PersonalSpawnCondition_Types_ActivityOpen; }
namespace HYGProtoTool { class PersonalSpawnCondition_Types_FinishTask; }
namespace HYGProtoTool { class PersonalSpawnCondition_Types_UnfinishTask; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6729490)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x672BA40)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_CLEARCONDITION_OFFSET UNITYSDK_OFFSET(0x6729E50)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0x6729040)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_CLONE_OFFSET UNITYSDK_OFFSET(0x672B360)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x672B910)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6729A00)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x67296D0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_GET_ACTIVITYOPEN_OFFSET UNITYSDK_OFFSET(0x6729430)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_GET_CONDITIONCASE_OFFSET UNITYSDK_OFFSET(0x6729540)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67297C0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_GET_FINISHTASK_OFFSET UNITYSDK_OFFSET(0x6729370)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_GET_ISNOT_OFFSET UNITYSDK_OFFSET(0x6729E40)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6729DF0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_GET_UNFINISHTASK_OFFSET UNITYSDK_OFFSET(0x67293D0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x672ACC0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6729C00)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67298E0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6729F00)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6729FE0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x672BC90)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67296E0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_SET_ACTIVITYOPEN_OFFSET UNITYSDK_OFFSET(0x672ACA0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_SET_FINISHTASK_OFFSET UNITYSDK_OFFSET(0x6729020)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_SET_ISNOT_OFFSET UNITYSDK_OFFSET(0x6729E30)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_SET_UNFINISHTASK_OFFSET UNITYSDK_OFFSET(0x672AAA0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x672C030)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_WRITETO_OFFSET UNITYSDK_OFFSET(0x6729550)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x672BF60)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x672B470)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x6729DD0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x672BC80)

namespace HYGProtoTool
{
	inline static constexpr unsigned int PersonalSpawnCondition_TypeDefinitionIndex = 31312;

	class PersonalSpawnCondition : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PersonalSpawnCondition_TypeDefinitionIndex)->GetStaticField(0x13200, 2);
		}
		::System::Object* condition_; // 0x20
		::HYGProtoTool::PersonalSpawnCondition_ConditionOneofCase conditionCase_; // 0x28
		::System::Boolean isNot_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::PersonalSpawnCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION__CCTOR_OFFSET))();
		}

		::System::Void set_FinishTask(::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_SET_FINISHTASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::PersonalSpawnCondition_ConditionOneofCase get_ConditionCase()
		{
			return ((::HYGProtoTool::PersonalSpawnCondition_ConditionOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_GET_CONDITIONCASE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::PersonalSpawnCondition* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::PersonalSpawnCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::PersonalSpawnCondition*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnCondition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask* get_FinishTask()
		{
			return ((::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_GET_FINISHTASK_OFFSET))(this);
		}

		::System::Void set_IsNot(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_SET_ISNOT_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::PersonalSpawnCondition_Types_ActivityOpen* get_ActivityOpen()
		{
			return ((::HYGProtoTool::PersonalSpawnCondition_Types_ActivityOpen*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_GET_ACTIVITYOPEN_OFFSET))(this);
		}

		::System::Boolean get_IsNot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_GET_ISNOT_OFFSET))(this);
		}

		::System::Void ClearCondition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_CLEARCONDITION_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::PersonalSpawnCondition*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::PersonalSpawnCondition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::PersonalSpawnCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::PersonalSpawnCondition* Clone()
		{
			return ((::HYGProtoTool::PersonalSpawnCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::PersonalSpawnCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::PersonalSpawnCondition* CreateInstance()
		{
			return ((::HYGProtoTool::PersonalSpawnCondition*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TOSTRING_OFFSET))(this);
		}

		::System::Void set_UnfinishTask(::HYGProtoTool::PersonalSpawnCondition_Types_UnfinishTask* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnCondition_Types_UnfinishTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_SET_UNFINISHTASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ActivityOpen(::HYGProtoTool::PersonalSpawnCondition_Types_ActivityOpen* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnCondition_Types_ActivityOpen*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_SET_ACTIVITYOPEN_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::PersonalSpawnCondition_Types_UnfinishTask* get_UnfinishTask()
		{
			return ((::HYGProtoTool::PersonalSpawnCondition_Types_UnfinishTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_GET_UNFINISHTASK_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}

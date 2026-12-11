#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/Condition/CheckConstructionOrderExtension_Types_OrderState.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9FD8C20)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9FD8C40)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x9FD8C50)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION___C___CCTOR_B__34_1_OFFSET UNITYSDK_OFFSET(0x9FD8C80)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION___C___CCTOR_B__34_2_OFFSET UNITYSDK_OFFSET(0x9FD8C90)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CheckConstructionOrderExtension___c_TypeDefinitionIndex = 23580;

	class CheckConstructionOrderExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CheckConstructionOrderExtension___c_TypeDefinitionIndex)->GetStaticField(0x9620, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION___C___CCTOR_B__34_0_OFFSET))(this);
		}

		::System::Int32 __cctor_b__34_1(::HYGProtoTool::Condition::CheckConstructionOrderExtension_Types_OrderState EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::HYGProtoTool::Condition::CheckConstructionOrderExtension_Types_OrderState))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION___C___CCTOR_B__34_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::HYGProtoTool::Condition::CheckConstructionOrderExtension_Types_OrderState __cctor_b__34_2(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::HYGProtoTool::Condition::CheckConstructionOrderExtension_Types_OrderState(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION___C___CCTOR_B__34_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}

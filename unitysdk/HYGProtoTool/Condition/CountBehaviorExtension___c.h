#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerActionConstant.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB978A0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAB978C0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0xAB978D0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION___C___CCTOR_B__49_1_OFFSET UNITYSDK_OFFSET(0xAB97900)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION___C___CCTOR_B__49_2_OFFSET UNITYSDK_OFFSET(0xAB97910)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CountBehaviorExtension___c_TypeDefinitionIndex = 4370;

	class CountBehaviorExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CountBehaviorExtension___c_TypeDefinitionIndex)->GetStaticField(0xB068, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION___C___CCTOR_B__49_0_OFFSET))(this);
		}

		::System::Int32 __cctor_b__49_1(::Proto::PlayerActionConstant EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::PlayerActionConstant))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION___C___CCTOR_B__49_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::Proto::PlayerActionConstant __cctor_b__49_2(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::Proto::PlayerActionConstant(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION___C___CCTOR_B__49_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}

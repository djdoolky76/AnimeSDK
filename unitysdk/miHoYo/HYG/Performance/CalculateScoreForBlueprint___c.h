#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Threading::Tasks { class Task; }

#define MIHOYO_HYG_PERFORMANCE_CALCULATESCOREFORBLUEPRINT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7396D0)
#define MIHOYO_HYG_PERFORMANCE_CALCULATESCOREFORBLUEPRINT___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB739710)
#define MIHOYO_HYG_PERFORMANCE_CALCULATESCOREFORBLUEPRINT___C__INVOKE_B__0_0_OFFSET UNITYSDK_OFFSET(0xB739720)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CalculateScoreForBlueprint___c_TypeDefinitionIndex = 8617;

	class CalculateScoreForBlueprint___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::Threading::Tasks::Task*>** StaticGet___9__0_0()
		{
			return (::System::Action_1<::System::Threading::Tasks::Task*>**)Il2CppClass::FromTypeDefinitionIndex(CalculateScoreForBlueprint___c_TypeDefinitionIndex)->GetStaticField(0xC970, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CalculateScoreForBlueprint___c_TypeDefinitionIndex)->GetStaticField(0xC978, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CALCULATESCOREFORBLUEPRINT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CALCULATESCOREFORBLUEPRINT___C__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0_0(::System::Threading::Tasks::Task* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CALCULATESCOREFORBLUEPRINT___C__INVOKE_B__0_0_OFFSET))(this, E3528DD04464D710);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class Riddles_WaitAnswerResult; }

#define MIHOYO_HYG_PERFORMANCE_RIDDLES_WAITANSWERRESULT___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA1786F0)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_WAITANSWERRESULT___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xA178710)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_WAITANSWERRESULT___C__DISPLAYCLASS1_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xA178A60)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Riddles_WaitAnswerResult___c__DisplayClass1_0_TypeDefinitionIndex = 23986;

	class Riddles_WaitAnswerResult___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::Riddles_WaitAnswerResult* __4__this; // 0x18
		::System::UInt32 resolvedQuestionId; // 0x20
		::System::UInt32 resolvedLanternIndex; // 0x24
		::System::UInt64 initiatorGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_WAITANSWERRESULT___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_WAITANSWERRESULT___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::Void _Invoke_b__1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_WAITANSWERRESULT___C__DISPLAYCLASS1_0__INVOKE_B__1_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}

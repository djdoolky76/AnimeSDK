#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_SDK_VOLCVOXSERVICE___C__DISPLAYCLASS58_1__CTOR_OFFSET UNITYSDK_OFFSET(0x8486D30)
#define MIHOYO_SDK_VOLCVOXSERVICE___C__DISPLAYCLASS58_1__SETFINALSENTASRRESULT_B__1_OFFSET UNITYSDK_OFFSET(0x8486D40)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService___c__DisplayClass58_1_TypeDefinitionIndex = 46582;

	class VolcVOXService___c__DisplayClass58_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Double editDistance; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE___C__DISPLAYCLASS58_1__CTOR_OFFSET))(this);
		}

		::System::Void _SetFinalSentASRResult_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE___C__DISPLAYCLASS58_1__SETFINALSENTASRRESULT_B__1_OFFSET))(this);
		}
	};
}

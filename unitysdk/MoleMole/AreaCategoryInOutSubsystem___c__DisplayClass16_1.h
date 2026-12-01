#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM___C__DISPLAYCLASS16_1__CHECKLOOP_B__0_OFFSET UNITYSDK_OFFSET(0x1330E600)
#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM___C__DISPLAYCLASS16_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1330E5F0)

namespace MoleMole
{
	inline static constexpr unsigned int AreaCategoryInOutSubsystem___c__DisplayClass16_1_TypeDefinitionIndex = 65813;

	template <typename T>
	class AreaCategoryInOutSubsystem___c__DisplayClass16_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::UnityEngine::Vector3 playerPos; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM___C__DISPLAYCLASS16_1__CTOR_OFFSET))(this);
		}

		::System::Void _CheckLoop_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM___C__DISPLAYCLASS16_1__CHECKLOOP_B__0_OFFSET))(this);
		}
	};
}

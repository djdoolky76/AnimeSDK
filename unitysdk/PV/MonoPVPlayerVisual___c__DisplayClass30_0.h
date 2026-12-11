#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

template <typename T> class E84BC4299F012E05;

#define PV_MONOPVPLAYERVISUAL___C__DISPLAYCLASS30_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9D8B770)
#define PV_MONOPVPLAYERVISUAL___C__DISPLAYCLASS30_0__GETWEARABLEITEMS_B__0_OFFSET UNITYSDK_OFFSET(0x9D8F120)

namespace PV
{
	inline static constexpr unsigned int MonoPVPlayerVisual___c__DisplayClass30_0_TypeDefinitionIndex = 22972;

	class MonoPVPlayerVisual___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::E84BC4299F012E05<::System::Object*>* ret; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL___C__DISPLAYCLASS30_0__CTOR_OFFSET))(this);
		}

		::System::Void _GetWearableItems_b__0(::Il2CppArray<::System::Object*>* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL___C__DISPLAYCLASS30_0__GETWEARABLEITEMS_B__0_OFFSET))(this, BFADF3D8BE4A3DE6);
		}
	};
}

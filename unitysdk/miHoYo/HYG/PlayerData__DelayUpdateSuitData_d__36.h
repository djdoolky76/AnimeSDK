#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class PlayerData; }

#define MIHOYO_HYG_PLAYERDATA__DELAYUPDATESUITDATA_D__36_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8884E70)
#define MIHOYO_HYG_PLAYERDATA__DELAYUPDATESUITDATA_D__36_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x88850B0)
#define MIHOYO_HYG_PLAYERDATA__DELAYUPDATESUITDATA_D__36_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x88850F0)
#define MIHOYO_HYG_PLAYERDATA__DELAYUPDATESUITDATA_D__36_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x88850C0)
#define MIHOYO_HYG_PLAYERDATA__DELAYUPDATESUITDATA_D__36_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x8884E60)
#define MIHOYO_HYG_PLAYERDATA__DELAYUPDATESUITDATA_D__36__CTOR_OFFSET UNITYSDK_OFFSET(0x8883710)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerData__DelayUpdateSuitData_d__36_TypeDefinitionIndex = 19484;

	class PlayerData__DelayUpdateSuitData_d__36 : public ::System::Object
	{
	public:
		::miHoYo::HYG::PlayerData* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA__DELAYUPDATESUITDATA_D__36__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA__DELAYUPDATESUITDATA_D__36_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA__DELAYUPDATESUITDATA_D__36_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA__DELAYUPDATESUITDATA_D__36_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA__DELAYUPDATESUITDATA_D__36_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA__DELAYUPDATESUITDATA_D__36_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}

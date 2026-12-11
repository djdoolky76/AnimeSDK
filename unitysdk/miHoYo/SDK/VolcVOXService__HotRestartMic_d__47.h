#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class VolcVOXService; }

#define MIHOYO_SDK_VOLCVOXSERVICE__HOTRESTARTMIC_D__47_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x84879F0)
#define MIHOYO_SDK_VOLCVOXSERVICE__HOTRESTARTMIC_D__47_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x8487BE0)
#define MIHOYO_SDK_VOLCVOXSERVICE__HOTRESTARTMIC_D__47_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x8487C20)
#define MIHOYO_SDK_VOLCVOXSERVICE__HOTRESTARTMIC_D__47_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x8487BF0)
#define MIHOYO_SDK_VOLCVOXSERVICE__HOTRESTARTMIC_D__47_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x84879E0)
#define MIHOYO_SDK_VOLCVOXSERVICE__HOTRESTARTMIC_D__47__CTOR_OFFSET UNITYSDK_OFFSET(0x847EEF0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService__HotRestartMic_d__47_TypeDefinitionIndex = 46584;

	class VolcVOXService__HotRestartMic_d__47 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::VolcVOXService* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__HOTRESTARTMIC_D__47__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__HOTRESTARTMIC_D__47_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__HOTRESTARTMIC_D__47_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__HOTRESTARTMIC_D__47_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__HOTRESTARTMIC_D__47_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__HOTRESTARTMIC_D__47_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}

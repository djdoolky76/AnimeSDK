#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbPartCategory.h"

#define ECDE23E8DE86063D_E8E60083433EB847_FABCDDC1388DADC4__CTOR_OFFSET UNITYSDK_OFFSET(0xBB5D4E0)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int E8E60083433EB847_FABCDDC1388DADC4_TypeDefinitionIndex = 10047;

	class E8E60083433EB847_FABCDDC1388DADC4 : public ::System::Object
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Cutscene::MdbPartCategory>* EDFAC0C051F1EA74; // 0x10
		::System::Int32 BE994F1F98C982E4; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_E8E60083433EB847_FABCDDC1388DADC4__CTOR_OFFSET))(this);
		}
	};
}

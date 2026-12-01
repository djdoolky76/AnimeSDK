#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAFDNNJHBMI.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MOLEMOLE_HSRTACTICSSUBSYSTEM_TASKCONDITIONBINDING_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x818D80)
#define MOLEMOLE_HSRTACTICSSUBSYSTEM_TASKCONDITIONBINDING_EQUALS_OFFSET UNITYSDK_OFFSET(0x818D10)
#define MOLEMOLE_HSRTACTICSSUBSYSTEM_TASKCONDITIONBINDING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x818D90)
#define MOLEMOLE_HSRTACTICSSUBSYSTEM_TASKCONDITIONBINDING__CTOR_OFFSET UNITYSDK_OFFSET(0x3BFDC0)
#define MOLEMOLE_HSRTACTICSSUBSYSTEM_TASKCONDITIONBINDING___BASE_EQUALS_OFFSET UNITYSDK_OFFSET(0x818DF0)
#define MOLEMOLE_HSRTACTICSSUBSYSTEM_TASKCONDITIONBINDING___BASE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x818E60)

namespace MoleMole
{
	inline static constexpr unsigned int HSRTacticsSubSystem_TaskConditionBinding_TypeDefinitionIndex = 69347;

	struct alignas(4) HSRTacticsSubSystem_TaskConditionBinding
	{
		::System::UInt32 TaskID; // 0x10
		::System::UInt32 ConditionID; // 0x14
		::PAFDNNJHBMI Role; // 0x18

		::System::Void _ctor(::System::UInt32 taskID, ::System::UInt32 conditionID, ::PAFDNNJHBMI role)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::PAFDNNJHBMI))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM_TASKCONDITIONBINDING__CTOR_OFFSET))(this, taskID, conditionID, role);
		}

		/*
		::System::Boolean Equals(::MoleMole::HSRTacticsSubSystem_TaskConditionBinding other)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::HSRTacticsSubSystem_TaskConditionBinding))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM_TASKCONDITIONBINDING_EQUALS_OFFSET))(this, other);
		}
		*/

		::System::Boolean Equals_1(::System::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM_TASKCONDITIONBINDING_EQUALS_1_OFFSET))(this, obj);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM_TASKCONDITIONBINDING_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean __base_Equals(::System::Object* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM_TASKCONDITIONBINDING___BASE_EQUALS_OFFSET))(this, P0);
		}

		::System::Int32 __base_GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM_TASKCONDITIONBINDING___BASE_GETHASHCODE_OFFSET))(this);
		}
	};
}

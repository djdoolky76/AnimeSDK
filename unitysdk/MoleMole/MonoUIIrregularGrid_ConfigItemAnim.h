#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoUIIrregularGrid_ConfigItemAnim_IntervalType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_MONOUIIRREGULARGRID_CONFIGITEMANIM_RESETANIMPARAMS_OFFSET UNITYSDK_OFFSET(0x1531C650)
#define MOLEMOLE_MONOUIIRREGULARGRID_CONFIGITEMANIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1531C6D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIIrregularGrid_ConfigItemAnim_TypeDefinitionIndex = 56607;

	class MonoUIIrregularGrid_ConfigItemAnim : public ::System::Object
	{
	public:
		::System::String* AnimationName; // 0x10
		::MoleMole::MonoUIIrregularGrid_ConfigItemAnim_IntervalType intervalType; // 0x18
		::System::Single ShowInterval; // 0x1C
		::System::Single DelayTime; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_CONFIGITEMANIM__CTOR_OFFSET))(this);
		}

		::System::Void ResetAnimParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_CONFIGITEMANIM_RESETANIMPARAMS_OFFSET))(this);
		}
	};
}

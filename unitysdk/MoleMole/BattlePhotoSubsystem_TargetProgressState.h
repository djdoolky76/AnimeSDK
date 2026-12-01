#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFBCGDANEBJ.h"
#include "unitysdk/System/ValueType.h"

class EEDKBBELBEL;

#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TARGETPROGRESSSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x404750)

namespace MoleMole
{
	inline static constexpr unsigned int BattlePhotoSubsystem_TargetProgressState_TypeDefinitionIndex = 59637;

	struct alignas(8) BattlePhotoSubsystem_TargetProgressState
	{
		::IFBCGDANEBJ Result; // 0x10
		::System::Byte _padding0[0x4];
		::EEDKBBELBEL* Ability; // 0x20

		::System::Void _ctor(::IFBCGDANEBJ result, ::EEDKBBELBEL* ability)
		{
			return ((::System::Void(*)(::PVOID, ::IFBCGDANEBJ, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TARGETPROGRESSSTATE__CTOR_OFFSET))(this, result, ability);
		}
	};
}

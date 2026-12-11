#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLDRIVERHOST_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x9BC9490)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLDRIVERHOST__CTOR_OFFSET UNITYSDK_OFFSET(0x9BC9580)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOProceduralRollDriverHost_TypeDefinitionIndex = 22392;

	class DOProceduralRollDriverHost : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLDRIVERHOST__CTOR_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLDRIVERHOST_LATEUPDATE_OFFSET))(this);
		}
	};
}

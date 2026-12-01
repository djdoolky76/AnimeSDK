#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class NPMDJLIFFLE;
namespace MoleMole { class OverlayOutlineRenderer; }

#define MOLEMOLE_HACKENTRYSUBSYSTEM_SUBSIDIARYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x13190230)

namespace MoleMole
{
	inline static constexpr unsigned int HackEntrySubSystem_SubsidiaryInfo_TypeDefinitionIndex = 53302;

	class HackEntrySubSystem_SubsidiaryInfo : public ::System::Object
	{
	public:
		::MoleMole::OverlayOutlineRenderer* effectScript; // 0x10
		::MoleMole::EntityHandle entity; // 0x18
		::NPMDJLIFFLE* characterModel; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKENTRYSUBSYSTEM_SUBSIDIARYINFO__CTOR_OFFSET))(this);
		}
	};
}

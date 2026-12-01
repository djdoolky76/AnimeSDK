#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class HHNMCKBIJAE;
class LNPHFPJPOHO;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION_DOFORBIDCONTROLROTATION_OFFSET UNITYSDK_OFFSET(0x1BE8ED20)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1BE8EBD0)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1BE8EF10)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE8F070)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1BE8F080)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1BE8F130)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneForbidRotation_TypeDefinitionIndex = 50357;

	class AnimatorZoneForbidRotation : public ::MoleMole::Config::AnimatorZone
	{
	public:
		::System::Boolean ForbidInputControlRotation; // 0x50
		::System::Boolean ForbidLockTargetRotation; // 0x51
		::System::Boolean EnableSpecificForbidConfig; // 0x52
		::System::Boolean ForbidConfigRotation; // 0x53

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION__CTOR_OFFSET))(this);
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		::System::Void DoForbidControlRotation(::HHNMCKBIJAE* moveComponent, ::System::Boolean forbid)
		{
			return ((::System::Void(*)(::PVOID, ::HHNMCKBIJAE*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION_DOFORBIDCONTROLROTATION_OFFSET))(this, moveComponent, forbid);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORBIDROTATION___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class KKMPEHCGCON;
class LNPHFPJPOHO;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x1D4CA160)
#define MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO_ONEVTHITTINGOTHERINSTANTLY_OFFSET UNITYSDK_OFFSET(0x1D4CA1F0)
#define MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1D4C9AC0)
#define MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1D4C9E20)
#define MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4CABF0)
#define MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO___BASE_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x1D4CAC80)
#define MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1D4CAD50)
#define MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1D4CAE00)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneParrySolo_TypeDefinitionIndex = 53208;

	class AnimatorZoneParrySolo : public ::MoleMole::Config::AnimatorZone
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* actionGroupList; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO__CTOR_OFFSET))(this);
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		::LNPHFPJPOHO* CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::System::Void onEvtHittingOtherInstantly(::KKMPEHCGCON* evt, ::MoleMole::Battle::Entity* attackee)
		{
			return ((::System::Void(*)(::PVOID, ::KKMPEHCGCON*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO_ONEVTHITTINGOTHERINSTANTLY_OFFSET))(this, evt, attackee);
		}

		::LNPHFPJPOHO* __base_CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO___BASE_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPARRYSOLO___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}

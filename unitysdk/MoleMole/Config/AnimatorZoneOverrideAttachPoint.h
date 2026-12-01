#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class LNPHFPJPOHO;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT_GETMODELCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1364CE70)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1364CC70)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1364CF50)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x1364D110)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1364D1B0)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1364D260)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneOverrideAttachPoint_TypeDefinitionIndex = 63275;

	class AnimatorZoneOverrideAttachPoint : public ::MoleMole::Config::AnimatorZone
	{
	public:
		// static const ::System::String* _overrideTag; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* OverrideAttachPointDict; // 0x50
		::System::String* CustomTag; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT__CTOR_OFFSET))(this);
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		static ::NPMDJLIFFLE* GetModelComponent(::MoleMole::Battle::Entity* entity)
		{
			return ((::NPMDJLIFFLE*(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT_GETMODELCOMPONENT_OFFSET))(entity);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEATTACHPOINT___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}

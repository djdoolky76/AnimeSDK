#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLANECLGMMO.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }

#define MOLEMOLE_NAPLEVEL_MONOSCENEANIMATIONHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x13D38440)
#define MOLEMOLE_NAPLEVEL_MONOSCENEANIMATIONHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13D383F0)
#define MOLEMOLE_NAPLEVEL_MONOSCENEANIMATIONHANDLER_ONSCENEANIMATIONINTERRUPT_OFFSET UNITYSDK_OFFSET(0x13D38500)
#define MOLEMOLE_NAPLEVEL_MONOSCENEANIMATIONHANDLER_ONSCENEANIMATIONPLAY_OFFSET UNITYSDK_OFFSET(0x13D38490)
#define MOLEMOLE_NAPLEVEL_MONOSCENEANIMATIONHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D38550)

namespace MoleMole
{
	inline static constexpr unsigned int NapLevel_MonoSceneAnimationHandler_TypeDefinitionIndex = 74168;

	class NapLevel_MonoSceneAnimationHandler : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MONOSCENEANIMATIONHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MONOSCENEANIMATIONHANDLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MONOSCENEANIMATIONHANDLER_ONDISABLE_OFFSET))(this);
		}

		::CLANECLGMMO OnSceneAnimationPlay(::System::String* CNJMCOCIPCD, ::System::Int32 AFEPEPIJDLK, ::System::Int32 BGLOKBHMIHK, ::System::Boolean IHHPJBEJBEE, ::System::Boolean BMCDDEPLJHK)
		{
			return ((::CLANECLGMMO(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MONOSCENEANIMATIONHANDLER_ONSCENEANIMATIONPLAY_OFFSET))(this, CNJMCOCIPCD, AFEPEPIJDLK, BGLOKBHMIHK, IHHPJBEJBEE, BMCDDEPLJHK);
		}

		::CLANECLGMMO OnSceneAnimationInterrupt(::System::String* CNJMCOCIPCD)
		{
			return ((::CLANECLGMMO(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPLEVEL_MONOSCENEANIMATIONHANDLER_ONSCENEANIMATIONINTERRUPT_OFFSET))(this, CNJMCOCIPCD);
		}
	};
}

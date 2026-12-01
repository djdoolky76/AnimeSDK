#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigLockTarget.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/LKOBNCEBOGB.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Func_5; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_CONFIG_CONFIGLOCKCAMERAINMAINCITYTARGET_NIOOJAFAAEC_OFFSET UNITYSDK_OFFSET(0x1D1653C0)
#define MOLEMOLE_CONFIG_CONFIGLOCKCAMERAINMAINCITYTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1654D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigLockCameraInMainCityTarget_TypeDefinitionIndex = 93309;

	class ConfigLockCameraInMainCityTarget : public ::MoleMole::Config::ConfigLockTarget
	{
	public:
		::System::Func_5<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single>* GetOverrideRadius; // 0x40
		::System::Func_5<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single>* GetOverrideAngle; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKCAMERAINMAINCITYTARGET__CTOR_OFFSET))(this);
		}

		::GGDFJOBIIIC NIOOJAFAAEC(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean MLIPKLGMFNK, ::System::Boolean OCDPLKCGENH, ::System::Boolean LJLNBJGJPEH, ::System::Boolean KGCCFEOEIAF, ::System::Boolean MOKFGGKKIDM, ::System::Boolean CCKBJFMMGPP, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>* MJDBABLPBAJ, ::LKOBNCEBOGB EACGJPHGKEN, ::MoleMole::Battle::Entity* IKDDKNDOGKF)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>*, ::LKOBNCEBOGB, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKCAMERAINMAINCITYTARGET_NIOOJAFAAEC_OFFSET))(this, FJMKJNLDGLJ, MLIPKLGMFNK, OCDPLKCGENH, LJLNBJGJPEH, KGCCFEOEIAF, MOKFGGKKIDM, CCKBJFMMGPP, MJDBABLPBAJ, EACGJPHGKEN, IKDDKNDOGKF);
		}
	};
}

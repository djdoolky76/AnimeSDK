#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigLockTarget.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/LKOBNCEBOGB.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_CONFIG_CONFIGLOCKDIRECTTARGET_AOKOJJFNFIK_OFFSET UNITYSDK_OFFSET(0x13664B30)
#define MOLEMOLE_CONFIG_CONFIGLOCKDIRECTTARGET_DPBKEFEPLNM_OFFSET UNITYSDK_OFFSET(0x13664F70)
#define MOLEMOLE_CONFIG_CONFIGLOCKDIRECTTARGET_NIOOJAFAAEC_OFFSET UNITYSDK_OFFSET(0x136648F0)
#define MOLEMOLE_CONFIG_CONFIGLOCKDIRECTTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x13665290)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigLockDirectTarget_TypeDefinitionIndex = 70738;

	class ConfigLockDirectTarget : public ::MoleMole::Config::ConfigLockTarget
	{
	public:
		::System::String* FallbackLockTargetID; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKDIRECTTARGET__CTOR_OFFSET))(this);
		}

		::GGDFJOBIIIC NIOOJAFAAEC(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean MLIPKLGMFNK, ::System::Boolean OCDPLKCGENH, ::System::Boolean LJLNBJGJPEH, ::System::Boolean KGCCFEOEIAF, ::System::Boolean MOKFGGKKIDM, ::System::Boolean CCKBJFMMGPP, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>* MJDBABLPBAJ, ::LKOBNCEBOGB EACGJPHGKEN, ::MoleMole::Battle::Entity* IKDDKNDOGKF)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>*, ::LKOBNCEBOGB, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKDIRECTTARGET_NIOOJAFAAEC_OFFSET))(this, FJMKJNLDGLJ, MLIPKLGMFNK, OCDPLKCGENH, LJLNBJGJPEH, KGCCFEOEIAF, MOKFGGKKIDM, CCKBJFMMGPP, MJDBABLPBAJ, EACGJPHGKEN, IKDDKNDOGKF);
		}

		static ::GGDFJOBIIIC DPBKEFEPLNM(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::GGDFJOBIIIC PCILHCKFPJO, ::System::Boolean MLIPKLGMFNK, ::System::Boolean OCDPLKCGENH, ::System::Boolean KGCCFEOEIAF, ::System::Boolean CCKBJFMMGPP, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* LMDNEAODPOI)
		{
			return ((::GGDFJOBIIIC(*)(::MoleMole::Battle::Entity*, ::GGDFJOBIIIC, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKDIRECTTARGET_DPBKEFEPLNM_OFFSET))(FJMKJNLDGLJ, PCILHCKFPJO, MLIPKLGMFNK, OCDPLKCGENH, KGCCFEOEIAF, CCKBJFMMGPP, LMDNEAODPOI);
		}

		::System::Boolean AOKOJJFNFIK(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>* MJDBABLPBAJ, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* LMDNEAODPOI, ::GGDFJOBIIIC& PCILHCKFPJO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>*, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*, ::GGDFJOBIIIC&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKDIRECTTARGET_AOKOJJFNFIK_OFFSET))(this, FJMKJNLDGLJ, MJDBABLPBAJ, LMDNEAODPOI, PCILHCKFPJO);
		}
	};
}

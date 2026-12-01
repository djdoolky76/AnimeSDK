#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KDIJEHMGEEO.h"

class OIDPEOMLAOB;
class PCIGILPLAJE;
namespace MoleMole { class CharacterScriptConfig; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define OIDPEOMLAOB_BOHHHHOKHII_CIPLNAJLMMO_OFFSET UNITYSDK_OFFSET(0x14A54B40)
#define OIDPEOMLAOB_BOHHHHOKHII_DBCMKBHJBIM_OFFSET UNITYSDK_OFFSET(0x14A55100)
#define OIDPEOMLAOB_BOHHHHOKHII_ECPNAMPHDKM_OFFSET UNITYSDK_OFFSET(0x14A54A90)
#define OIDPEOMLAOB_BOHHHHOKHII_EMFFJBFIEOK_OFFSET UNITYSDK_OFFSET(0x14A548D0)
#define OIDPEOMLAOB_BOHHHHOKHII_KDEKDKGBBFD_OFFSET UNITYSDK_OFFSET(0x14A54DE0)
#define OIDPEOMLAOB_BOHHHHOKHII__CTOR_OFFSET UNITYSDK_OFFSET(0x14A548C0)

inline static constexpr unsigned int OIDPEOMLAOB_BOHHHHOKHII_TypeDefinitionIndex = 83943;

class OIDPEOMLAOB_BOHHHHOKHII : public ::KDIJEHMGEEO
{
public:
	::UnityEngine::Transform* KHHFFLLBILC; // 0x18
	::UnityEngine::Rigidbody* LNJEGIFLAHP; // 0x20
	::UnityEngine::Animator* BCMOKKOLMGA; // 0x28
	::MoleMole::CharacterScriptConfig* DIOJLOKFIAF; // 0x30
	::PCIGILPLAJE* FNHJMCCDFMF; // 0x38

	::System::Void _ctor(::OIDPEOMLAOB* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::OIDPEOMLAOB*))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_BOHHHHOKHII__CTOR_OFFSET))(this, FDFGJKEHCEN);
	}

	::MoleMole::CharacterScriptConfig* EMFFJBFIEOK()
	{
		return ((::MoleMole::CharacterScriptConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_BOHHHHOKHII_EMFFJBFIEOK_OFFSET))(this);
	}

	::PCIGILPLAJE* ECPNAMPHDKM()
	{
		return ((::PCIGILPLAJE*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_BOHHHHOKHII_ECPNAMPHDKM_OFFSET))(this);
	}

	::UnityEngine::Transform* CIPLNAJLMMO()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_BOHHHHOKHII_CIPLNAJLMMO_OFFSET))(this);
	}

	::UnityEngine::Animator* KDEKDKGBBFD()
	{
		return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_BOHHHHOKHII_KDEKDKGBBFD_OFFSET))(this);
	}

	::UnityEngine::Rigidbody* DBCMKBHJBIM()
	{
		return ((::UnityEngine::Rigidbody*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_BOHHHHOKHII_DBCMKBHJBIM_OFFSET))(this);
	}
};

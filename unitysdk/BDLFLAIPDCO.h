#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHBGNFKKNFD.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class ALDNJGKAKPO;
class CDCHGLAHCLB;
class KODFIJDCABF;
namespace MoleMole { class UIWindowController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Transform; }

#define BDLFLAIPDCO_BPKBOFOHNCD_OFFSET UNITYSDK_OFFSET(0x141F7340)
#define BDLFLAIPDCO_GNKGLHLNOMB_OFFSET UNITYSDK_OFFSET(0x1372B100)
#define BDLFLAIPDCO_HADGEEOFHEL_OFFSET UNITYSDK_OFFSET(0x1372B410)
#define BDLFLAIPDCO_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0x141F7500)
#define BDLFLAIPDCO_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1372B180)
#define BDLFLAIPDCO_NCIOHILEGDJ_OFFSET UNITYSDK_OFFSET(0x141F7680)
#define BDLFLAIPDCO_PDDLLDOPPKK_OFFSET UNITYSDK_OFFSET(0x1372AE60)
#define BDLFLAIPDCO__CTOR_OFFSET UNITYSDK_OFFSET(0x1372ADA0)

inline static constexpr unsigned int BDLFLAIPDCO_TypeDefinitionIndex = 96132;

class BDLFLAIPDCO : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* PCMGOIDOAPE; // 0x10
	::System::Collections::Generic::Dictionary_2<::DHBGNFKKNFD, ::KODFIJDCABF*>* HBFHONBKKCL; // 0x18
	::UnityEngine::Transform* KACNNMCEOBJ; // 0x20
	::MoleMole::UIWindowController* BAPAPPNFGGF; // 0x28
	::KODFIJDCABF* BMOAFDHKKIN; // 0x30
	::KODFIJDCABF* EGDMPEMAGKO; // 0x38

	::System::Void _ctor(::MoleMole::UIWindowController* IHLDAGIKMKN, ::UnityEngine::Transform* FLMBHOFPEPN, ::KODFIJDCABF* NHMCNEMNJOB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::UnityEngine::Transform*, ::KODFIJDCABF*))((::PBYTE)hIl2Cpp + BDLFLAIPDCO__CTOR_OFFSET))(this, IHLDAGIKMKN, FLMBHOFPEPN, NHMCNEMNJOB);
	}

	::System::Void PDDLLDOPPKK(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BDLFLAIPDCO_PDDLLDOPPKK_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void GNKGLHLNOMB(::System::EventArgs* JKPKOLGAMFD, ::MoleMole::EntityHandle BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BDLFLAIPDCO_GNKGLHLNOMB_OFFSET))(this, JKPKOLGAMFD, BLCJIDCNOJE);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLFLAIPDCO_NBKJJDCPCPM_OFFSET))(this);
	}

	::KODFIJDCABF* HADGEEOFHEL(::CDCHGLAHCLB* EEGDMDMKKDP, ::MoleMole::EntityHandle BLCJIDCNOJE)
	{
		return ((::KODFIJDCABF*(*)(::PVOID, ::CDCHGLAHCLB*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BDLFLAIPDCO_HADGEEOFHEL_OFFSET))(this, EEGDMDMKKDP, BLCJIDCNOJE);
	}

	::System::Void BPKBOFOHNCD(::ALDNJGKAKPO* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::ALDNJGKAKPO*))((::PBYTE)hIl2Cpp + BDLFLAIPDCO_BPKBOFOHNCD_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void LKEINCMGLAI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDLFLAIPDCO_LKEINCMGLAI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NCIOHILEGDJ(::MoleMole::EntityHandle BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BDLFLAIPDCO_NCIOHILEGDJ_OFFSET))(this, BLCJIDCNOJE);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ProjectileTraitConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KPKLGMDOFOB_IDKAOELGBOO;
class KPKLGMDOFOB_MJOGOIENGOH;
namespace System { class Action; }

#define KPKLGMDOFOB_DKFCIOIGJPO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x15872530)
#define KPKLGMDOFOB_DKFCIOIGJPO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x15872C70)
#define KPKLGMDOFOB_DKFCIOIGJPO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x15872CD0)
#define KPKLGMDOFOB_DKFCIOIGJPO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x15872C80)
#define KPKLGMDOFOB_DKFCIOIGJPO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15872520)
#define KPKLGMDOFOB_DKFCIOIGJPO__CTOR_OFFSET UNITYSDK_OFFSET(0x15872510)

inline static constexpr unsigned int KPKLGMDOFOB_DKFCIOIGJPO_TypeDefinitionIndex = 47493;

class KPKLGMDOFOB_DKFCIOIGJPO : public ::System::Object
{
public:
	::KPKLGMDOFOB_MJOGOIENGOH* AHNPJOCMLEI; // 0x10
	::System::Action* MFJDDAMMHLM; // 0x18
	::KPKLGMDOFOB_IDKAOELGBOO* NEJGCHGONOD; // 0x20
	::KPKLGMDOFOB_IDKAOELGBOO* DEEAKBLMLPN; // 0x28
	::MoleMole::Config::ProjectileTraitConfig HBJOMBHDEDL; // 0x30
	::UnityEngine::Vector3 IDHMMBOMJEP; // 0x48
	::System::Single PJLOLOIMMDE; // 0x54
	::System::Single PCOIGFIGFLJ; // 0x58
	::System::Single JDGPOCBBICN; // 0x5C
	::System::Int32 MKKFGKAKCJO; // 0x60
	::UnityEngine::Vector3 NLMCILHONCN; // 0x64
	::UnityEngine::Vector3 JHACMCEFLIO; // 0x70
	::System::Single NBLMDJLKPHC; // 0x7C
	::UnityEngine::Vector3 LLJNAFMNGKO; // 0x80
	::UnityEngine::Vector3 KNDBKEHJCKJ; // 0x8C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_DKFCIOIGJPO__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_DKFCIOIGJPO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_DKFCIOIGJPO_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_DKFCIOIGJPO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_DKFCIOIGJPO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_DKFCIOIGJPO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};

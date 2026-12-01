#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDOJODJJBEC.h"
#include "unitysdk/MoleMole/CustomDamperUtility_DampingType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

namespace System { template <typename T> class Func_1; }

#define EHLNPLGKJNK_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x1BAC7AE0)
#define EHLNPLGKJNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAC7A90)

inline static constexpr unsigned int EHLNPLGKJNK_TypeDefinitionIndex = 62962;

class EHLNPLGKJNK : public ::IDOJODJJBEC
{
public:
	::System::Func_1<::UnityEngine::Vector3>* CMODLBHALLG; // 0x20
	::System::Single HBHLDHELLCI; // 0x28
	::UnityEngine::Vector3 MKABGLGIFEH; // 0x2C
	::MoleMole::CustomDamperUtility_DampingType IFEFJNHIKDI; // 0x38
	::System::Single DINDNHKGGBM; // 0x3C
	::UnityEngine::Vector3 GBJICCPDCMP; // 0x40

	::System::Void _ctor(::System::Boolean PPCDEFABEFD, ::System::Boolean JDHILKAOMPD, ::MoleMole::UICameraAtom FIJCKOJJHBC, ::MoleMole::CustomDamperUtility_DampingType JAFFMEBAEIE, ::System::Func_1<::UnityEngine::Vector3>* DDHGPNIIOCA, ::System::Single KOAPHKOOMHO, ::System::Single ALCHDMHLNAP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::MoleMole::UICameraAtom, ::MoleMole::CustomDamperUtility_DampingType, ::System::Func_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EHLNPLGKJNK__CTOR_OFFSET))(this, PPCDEFABEFD, JDHILKAOMPD, FIJCKOJJHBC, JAFFMEBAEIE, DDHGPNIIOCA, KOAPHKOOMHO, ALCHDMHLNAP);
	}

	::MoleMole::UICameraAtom KFACLCGMDDO(::System::Single FMFNCMCILOL, ::System::Single HILCHFMJCHO, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + EHLNPLGKJNK_KFACLCGMDDO_OFFSET))(this, FMFNCMCILOL, HILCHFMJCHO, HCBPNBALCGF);
	}
};

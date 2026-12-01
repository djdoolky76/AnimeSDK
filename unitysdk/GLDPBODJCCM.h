#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDOJODJJBEC.h"
#include "unitysdk/GLDPBODJCCM_PEPNLOIPDFC.h"
#include "unitysdk/MoleMole/Config/ConfigHollowCameraShake_ShakeAtom.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

namespace System { class Object; }

#define GLDPBODJCCM_FNOCCIENGBE_OFFSET UNITYSDK_OFFSET(0x1A3CBB50)
#define GLDPBODJCCM_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x1A3CB530)
#define GLDPBODJCCM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1A3CAFB0)
#define GLDPBODJCCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3CAEB0)

inline static constexpr unsigned int GLDPBODJCCM_TypeDefinitionIndex = 52128;

class GLDPBODJCCM : public ::IDOJODJJBEC
{
public:
	::Il2CppArray<::System::Single>* LGMLEGJFOFB; // 0x20
	::Il2CppArray<::System::Object*>* NHOHLNKNOLM; // 0x28
	::Il2CppArray<::System::Object*>* DDLLNAPFBDI; // 0x30

	::System::Void _ctor(::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom LIBOAMCKMCA, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom JLAAAPADCJI, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom LIDAMLBHPCA, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom BLJBPCMCGNL, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom AANFKBIDPDL, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom JKCHMKJEEIH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom))((::PBYTE)hIl2Cpp + GLDPBODJCCM__CTOR_OFFSET))(this, LIBOAMCKMCA, JLAAAPADCJI, LIDAMLBHPCA, BLJBPCMCGNL, AANFKBIDPDL, JKCHMKJEEIH);
	}

	::System::Void _ctor_1(::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom LIBOAMCKMCA, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom JLAAAPADCJI, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom LIDAMLBHPCA, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom BLJBPCMCGNL, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom AANFKBIDPDL, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom JKCHMKJEEIH, ::System::Boolean IHHPJBEJBEE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom, ::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom, ::System::Boolean))((::PBYTE)hIl2Cpp + GLDPBODJCCM__CTOR_1_OFFSET))(this, LIBOAMCKMCA, JLAAAPADCJI, LIDAMLBHPCA, BLJBPCMCGNL, AANFKBIDPDL, JKCHMKJEEIH, IHHPJBEJBEE);
	}

	::MoleMole::UICameraAtom KFACLCGMDDO(::System::Single FMFNCMCILOL, ::System::Single HILCHFMJCHO, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + GLDPBODJCCM_KFACLCGMDDO_OFFSET))(this, FMFNCMCILOL, HILCHFMJCHO, HCBPNBALCGF);
	}

	static ::System::Single FNOCCIENGBE(::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom HBJOMBHDEDL, ::System::Single& BPKIIIDFJAN, ::GLDPBODJCCM_PEPNLOIPDFC& param_2)
	{
		return ((::System::Single(*)(::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom, ::System::Single&, ::GLDPBODJCCM_PEPNLOIPDFC&))((::PBYTE)hIl2Cpp + GLDPBODJCCM_FNOCCIENGBE_OFFSET))(HBJOMBHDEDL, BPKIIIDFJAN, param_2);
	}
};

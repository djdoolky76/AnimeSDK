#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class ScopedOverShoulderCamera; }

#define KONLPCGOACI_ABGEFHHGNIL_OFFSET UNITYSDK_OFFSET(0x10BCBBC0)
#define KONLPCGOACI_CLBPMFHNJGK_OFFSET UNITYSDK_OFFSET(0x10BCBBB0)
#define KONLPCGOACI_FICGEHONPJN_OFFSET UNITYSDK_OFFSET(0x10BCBB70)
#define KONLPCGOACI_LIKHBLLGMPK_OFFSET UNITYSDK_OFFSET(0x10BCBB80)
#define KONLPCGOACI_LNOPHNONBNA_OFFSET UNITYSDK_OFFSET(0x10BCBB90)
#define KONLPCGOACI_LODLCMIMGKF_OFFSET UNITYSDK_OFFSET(0x10BCBBA0)
#define KONLPCGOACI__CTOR_OFFSET UNITYSDK_OFFSET(0x10BCBB60)

inline static constexpr unsigned int KONLPCGOACI_TypeDefinitionIndex = 52351;

class KONLPCGOACI : public ::System::Object
{
public:
	::MoleMole::EntityHandle _MIBDIPEMOKM_k__BackingField; // 0x10
	::MoleMole::Cameras::ScopedOverShoulderCamera* _JPDEHLBOIIG_k__BackingField; // 0x20
	::MoleMole::EntityHandle _COLPLGENJNC_k__BackingField; // 0x28
	::System::Boolean LBLPDLJADPJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KONLPCGOACI__CTOR_OFFSET))(this);
	}

	::MoleMole::EntityHandle FICGEHONPJN()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + KONLPCGOACI_FICGEHONPJN_OFFSET))(this);
	}

	::MoleMole::EntityHandle LIKHBLLGMPK()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + KONLPCGOACI_LIKHBLLGMPK_OFFSET))(this);
	}

	::System::Void LNOPHNONBNA(::MoleMole::EntityHandle HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + KONLPCGOACI_LNOPHNONBNA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LODLCMIMGKF(::MoleMole::EntityHandle HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + KONLPCGOACI_LODLCMIMGKF_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Cameras::ScopedOverShoulderCamera* CLBPMFHNJGK()
	{
		return ((::MoleMole::Cameras::ScopedOverShoulderCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + KONLPCGOACI_CLBPMFHNJGK_OFFSET))(this);
	}

	::System::Void ABGEFHHGNIL(::MoleMole::Cameras::ScopedOverShoulderCamera* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::ScopedOverShoulderCamera*))((::PBYTE)hIl2Cpp + KONLPCGOACI_ABGEFHHGNIL_OFFSET))(this, HNKPIJBBEMN);
	}
};

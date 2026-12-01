#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAFICAILMJN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define PHGAJHFADDO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D26B440)
#define PHGAJHFADDO_GEBDBNNNLDH_OFFSET UNITYSDK_OFFSET(0x1D26B300)
#define PHGAJHFADDO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D26B2F0)
#define PHGAJHFADDO_KMLLLICEPKM_OFFSET UNITYSDK_OFFSET(0x1D26B1B0)
#define PHGAJHFADDO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D26B040)
#define PHGAJHFADDO_PLNFPKPADFD_OFFSET UNITYSDK_OFFSET(0x1D26B050)
#define PHGAJHFADDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D26B030)

inline static constexpr unsigned int PHGAJHFADDO_TypeDefinitionIndex = 15229;

class PHGAJHFADDO : public ::System::Object
{
public:
	::GAFICAILMJN PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 ILNJEHCEKLH; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Boolean HJDBLOGHHKL; // 0x2F
	::System::Int32 JMDHEEELPEK; // 0x30

	::System::Void _ctor(::GAFICAILMJN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GAFICAILMJN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PHGAJHFADDO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGAJHFADDO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Boolean PLNFPKPADFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGAJHFADDO_PLNFPKPADFD_OFFSET))(this);
	}

	::System::Int32 KMLLLICEPKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGAJHFADDO_KMLLLICEPKM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PHGAJHFADDO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GEBDBNNNLDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGAJHFADDO_GEBDBNNNLDH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGAJHFADDO_DJOBENINBLG_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEPKFOOFDDG.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define FLPFBEBJEIO_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x17EDCEE0)
#define FLPFBEBJEIO_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x17EDCFD0)
#define FLPFBEBJEIO__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDCEA0)

inline static constexpr unsigned int FLPFBEBJEIO_TypeDefinitionIndex = 50308;

class FLPFBEBJEIO : public ::OEPKFOOFDDG
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + FLPFBEBJEIO__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLPFBEBJEIO_DLDPKPIMPGA_OFFSET))(this);
	}

	::System::Void ECDKIAHMJIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLPFBEBJEIO_ECDKIAHMJIN_OFFSET))(this);
	}
};

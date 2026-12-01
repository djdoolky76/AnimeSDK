#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHLOFPIDOGL.h"
#include "unitysdk/PCAFHINMGOM.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define OEPKFOOFDDG_BLENEBBKGJF_OFFSET UNITYSDK_OFFSET(0x1413ED80)
#define OEPKFOOFDDG_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x1413EE10)
#define OEPKFOOFDDG_IFIPDGKNCCC_OFFSET UNITYSDK_OFFSET(0x1413ED30)
#define OEPKFOOFDDG_IFOFCFCICGA_OFFSET UNITYSDK_OFFSET(0x1413EE50)
#define OEPKFOOFDDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1413ED40)

inline static constexpr unsigned int OEPKFOOFDDG_TypeDefinitionIndex = 44271;

class OEPKFOOFDDG : public ::EHLOFPIDOGL
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + OEPKFOOFDDG__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::PCAFHINMGOM IFIPDGKNCCC()
	{
		return ((::PCAFHINMGOM(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPKFOOFDDG_IFIPDGKNCCC_OFFSET))(this);
	}

	::System::Void BLENEBBKGJF(::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPKFOOFDDG_BLENEBBKGJF_OFFSET))(this, HAKPBJOIAOC);
	}

	::System::Void DLDPKPIMPGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPKFOOFDDG_DLDPKPIMPGA_OFFSET))(this);
	}

	::System::Void IFOFCFCICGA(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPKFOOFDDG_IFOFCFCICGA_OFFSET))(this, JHCNJMPAMGC);
	}
};

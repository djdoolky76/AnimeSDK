#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHJFAEDPCPN.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define GCBPANGICFM_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x1407C480)
#define GCBPANGICFM_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x1407C620)
#define GCBPANGICFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1407C3D0)

inline static constexpr unsigned int GCBPANGICFM_TypeDefinitionIndex = 89392;

class GCBPANGICFM : public ::OHJFAEDPCPN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + GCBPANGICFM__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::System::Int32 HNKPIJBBEMN, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GCBPANGICFM_DLDPKPIMPGA_OFFSET))(this, HNKPIJBBEMN, HAKPBJOIAOC);
	}

	::System::Void ECDKIAHMJIN(::System::Int32 JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GCBPANGICFM_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

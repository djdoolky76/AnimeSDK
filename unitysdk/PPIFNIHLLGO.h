#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHJFAEDPCPN.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define PPIFNIHLLGO_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x1CF6D640)
#define PPIFNIHLLGO_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x1CF6D690)
#define PPIFNIHLLGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF6D590)

inline static constexpr unsigned int PPIFNIHLLGO_TypeDefinitionIndex = 72510;

class PPIFNIHLLGO : public ::OHJFAEDPCPN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + PPIFNIHLLGO__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::System::Int32 HNKPIJBBEMN, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PPIFNIHLLGO_DLDPKPIMPGA_OFFSET))(this, HNKPIJBBEMN, HAKPBJOIAOC);
	}

	::System::Void ECDKIAHMJIN(::System::Int32 JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PPIFNIHLLGO_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

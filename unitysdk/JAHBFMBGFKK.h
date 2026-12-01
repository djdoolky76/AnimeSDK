#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHJFAEDPCPN.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define JAHBFMBGFKK_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x14D7FF50)
#define JAHBFMBGFKK_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x14D800F0)
#define JAHBFMBGFKK__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7FEA0)

inline static constexpr unsigned int JAHBFMBGFKK_TypeDefinitionIndex = 76044;

class JAHBFMBGFKK : public ::OHJFAEDPCPN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + JAHBFMBGFKK__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::System::Int32 HNKPIJBBEMN, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + JAHBFMBGFKK_DLDPKPIMPGA_OFFSET))(this, HNKPIJBBEMN, HAKPBJOIAOC);
	}

	::System::Void ECDKIAHMJIN(::System::Int32 JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + JAHBFMBGFKK_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

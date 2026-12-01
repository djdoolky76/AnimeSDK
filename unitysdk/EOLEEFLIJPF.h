#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define EOLEEFLIJPF_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x16D5E250)
#define EOLEEFLIJPF_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x16D5E3E0)
#define EOLEEFLIJPF__CTOR_OFFSET UNITYSDK_OFFSET(0x16D5E240)

inline static constexpr unsigned int EOLEEFLIJPF_TypeDefinitionIndex = 89410;

class EOLEEFLIJPF : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + EOLEEFLIJPF__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + EOLEEFLIJPF_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + EOLEEFLIJPF_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

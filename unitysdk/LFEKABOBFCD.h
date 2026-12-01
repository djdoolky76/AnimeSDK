#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define LFEKABOBFCD_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x1AFBEB30)
#define LFEKABOBFCD_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1AFBF2F0)
#define LFEKABOBFCD_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x1AFBF100)
#define LFEKABOBFCD_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x1AFBF420)
#define LFEKABOBFCD_EHLMBNCNNID_OFFSET UNITYSDK_OFFSET(0x1AFBF060)
#define LFEKABOBFCD_GIOJEIBPDMN_OFFSET UNITYSDK_OFFSET(0x1AFBF380)
#define LFEKABOBFCD_NMKMDDJPEPL_OFFSET UNITYSDK_OFFSET(0x1AFBEBA0)
#define LFEKABOBFCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFBEB20)

inline static constexpr unsigned int LFEKABOBFCD_TypeDefinitionIndex = 63213;

class LFEKABOBFCD : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + LFEKABOBFCD__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEKABOBFCD_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void EHLMBNCNNID(::System::Int32 BCAGDBPJBOP, ::System::Int32 ILEJIFBEPIE, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LFEKABOBFCD_EHLMBNCNNID_OFFSET))(this, BCAGDBPJBOP, ILEJIFBEPIE, HAKPBJOIAOC);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + LFEKABOBFCD_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEKABOBFCD_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void GIOJEIBPDMN(::System::Int32 JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI, ::System::Boolean JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LFEKABOBFCD_GIOJEIBPDMN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + LFEKABOBFCD_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void NMKMDDJPEPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEKABOBFCD_NMKMDDJPEPL_OFFSET))(this);
	}
};

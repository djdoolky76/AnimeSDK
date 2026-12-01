#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define LANKDHPANOJ_BJGBMJCHONG_OFFSET UNITYSDK_OFFSET(0x15885220)
#define LANKDHPANOJ_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x15884460)
#define LANKDHPANOJ_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x158854F0)
#define LANKDHPANOJ_EDCFOCJPIPD_OFFSET UNITYSDK_OFFSET(0x15885450)
#define LANKDHPANOJ_KMBAFFEGOHC_OFFSET UNITYSDK_OFFSET(0x15885290)
#define LANKDHPANOJ_NGPLMFBEHEF_OFFSET UNITYSDK_OFFSET(0x15885000)
#define LANKDHPANOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15884450)

inline static constexpr unsigned int LANKDHPANOJ_TypeDefinitionIndex = 66505;

class LANKDHPANOJ : public ::KNGOAHEFMFN
{
public:
	// static const ::System::String* EBHBAFDHOAB; // 0x0

	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + LANKDHPANOJ__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + LANKDHPANOJ_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Boolean KMBAFFEGOHC(::System::UInt32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + LANKDHPANOJ_KMBAFFEGOHC_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void BJGBMJCHONG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LANKDHPANOJ_BJGBMJCHONG_OFFSET))();
	}

	static ::System::Boolean NGPLMFBEHEF(::System::Int32 EFELCODPIOK, ::System::Int32 DLJCGDBIDJL)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LANKDHPANOJ_NGPLMFBEHEF_OFFSET))(EFELCODPIOK, DLJCGDBIDJL);
	}

	::System::Boolean EDCFOCJPIPD(::System::UInt32& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + LANKDHPANOJ_EDCFOCJPIPD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + LANKDHPANOJ_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

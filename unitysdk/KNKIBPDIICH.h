#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define KNKIBPDIICH_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x15954320)
#define KNKIBPDIICH_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x15955600)
#define KNKIBPDIICH_EDCFOCJPIPD_OFFSET UNITYSDK_OFFSET(0x15955560)
#define KNKIBPDIICH_KMBAFFEGOHC_OFFSET UNITYSDK_OFFSET(0x15955160)
#define KNKIBPDIICH__CTOR_OFFSET UNITYSDK_OFFSET(0x15954310)

inline static constexpr unsigned int KNKIBPDIICH_TypeDefinitionIndex = 64128;

class KNKIBPDIICH : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + KNKIBPDIICH__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + KNKIBPDIICH_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Boolean KMBAFFEGOHC(::System::UInt32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + KNKIBPDIICH_KMBAFFEGOHC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean EDCFOCJPIPD(::System::UInt32& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + KNKIBPDIICH_EDCFOCJPIPD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + KNKIBPDIICH_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

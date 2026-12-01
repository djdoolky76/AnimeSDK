#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }
namespace System::Collections { class IEnumerator; }

#define AKPPIBEDHBN_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x15B067B0)
#define AKPPIBEDHBN_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x15B06A10)
#define AKPPIBEDHBN_LECNDCAIBEH_OFFSET UNITYSDK_OFFSET(0x15B06990)
#define AKPPIBEDHBN__CTOR_OFFSET UNITYSDK_OFFSET(0x15B067A0)

inline static constexpr unsigned int AKPPIBEDHBN_TypeDefinitionIndex = 84962;

class AKPPIBEDHBN : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + AKPPIBEDHBN__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + AKPPIBEDHBN_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Collections::IEnumerator* LECNDCAIBEH()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPIBEDHBN_LECNDCAIBEH_OFFSET))(this);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + AKPPIBEDHBN_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

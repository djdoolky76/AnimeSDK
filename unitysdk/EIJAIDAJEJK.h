#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNMBENODMNL.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/BNIHPAHHMJK.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EIJAIDAJEJK_BIBICCHGPOC_OFFSET UNITYSDK_OFFSET(0x1FC96300)
#define EIJAIDAJEJK_CMAMHMHIDMP_OFFSET UNITYSDK_OFFSET(0x1FC96320)
#define EIJAIDAJEJK_COBMLNLLNMO_OFFSET UNITYSDK_OFFSET(0x1FC96150)
#define EIJAIDAJEJK_EADNOLCGOBH_OFFSET UNITYSDK_OFFSET(0x1FC961E0)
#define EIJAIDAJEJK_GOBAFGFHLHM_OFFSET UNITYSDK_OFFSET(0x1FC936B0)
#define EIJAIDAJEJK_HPIKKGOOGLI_OFFSET UNITYSDK_OFFSET(0x1FC961F0)
#define EIJAIDAJEJK_LLJGPCGCHED_OFFSET UNITYSDK_OFFSET(0x1FC961D0)
#define EIJAIDAJEJK_MOKJHPGAKON_OFFSET UNITYSDK_OFFSET(0x1FC96310)
#define EIJAIDAJEJK_PDHIMEGCBBN_OFFSET UNITYSDK_OFFSET(0x1FC96160)
#define EIJAIDAJEJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC96140)

inline static constexpr unsigned int EIJAIDAJEJK_TypeDefinitionIndex = 97793;

class EIJAIDAJEJK : public ::CNMBENODMNL
{
public:
	::Il2CppArray<::System::String*>* _PBEKBHLDOCC_k__BackingField; // 0x58
	::System::Single _PLAHLIIPMAE_k__BackingField; // 0x60
	::System::Single _LBPFBDMEFBI_k__BackingField; // 0x64
	::System::Nullable_1<::System::Int32> JDGNHCHNBGN; // 0x68

	::System::Void _ctor(::BNIHPAHHMJK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BNIHPAHHMJK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EIJAIDAJEJK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void COBMLNLLNMO(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EIJAIDAJEJK_COBMLNLLNMO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single GOBAFGFHLHM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EIJAIDAJEJK_GOBAFGFHLHM_OFFSET))(this);
	}

	::System::Single LLJGPCGCHED()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EIJAIDAJEJK_LLJGPCGCHED_OFFSET))(this);
	}

	::Il2CppArray<::System::String*>* EADNOLCGOBH()
	{
		return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIJAIDAJEJK_EADNOLCGOBH_OFFSET))(this);
	}

	::System::Single PDHIMEGCBBN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EIJAIDAJEJK_PDHIMEGCBBN_OFFSET))(this);
	}

	::System::Int32 HPIKKGOOGLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIJAIDAJEJK_HPIKKGOOGLI_OFFSET))(this);
	}

	::System::Void BIBICCHGPOC(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EIJAIDAJEJK_BIBICCHGPOC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single MOKJHPGAKON()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EIJAIDAJEJK_MOKJHPGAKON_OFFSET))(this);
	}

	::System::Void CMAMHMHIDMP(::Il2CppArray<::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + EIJAIDAJEJK_CMAMHMHIDMP_OFFSET))(this, HNKPIJBBEMN);
	}
};

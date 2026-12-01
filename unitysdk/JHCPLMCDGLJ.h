#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/PNMBDFFCEFB.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
class NHEGMFFOMDN;
namespace MoleMole::Utils { class INapCameraSequenceDataTableEntry; }
namespace MoleMole::Utils { class NapCameraSequence; }
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define JHCPLMCDGLJ_APHDAPJJIHE_OFFSET UNITYSDK_OFFSET(0x14DA33F0)
#define JHCPLMCDGLJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14DA2250)
#define JHCPLMCDGLJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14DA33E0)
#define JHCPLMCDGLJ_DCBKPBLOFCG_OFFSET UNITYSDK_OFFSET(0x14DA3140)
#define JHCPLMCDGLJ_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x14DA25E0)
#define JHCPLMCDGLJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14DA2570)
#define JHCPLMCDGLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14DA2EE0)

inline static constexpr unsigned int JHCPLMCDGLJ_TypeDefinitionIndex = 69431;

class JHCPLMCDGLJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* GHECFHGIFMH; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* CMFBPMKOOBA; // 0x30
	::NHEGMFFOMDN* EJEOINNDPAK; // 0x38
	::PALBHFKANAL_1<::System::String*>* HENDCAJMFHH; // 0x40
	::PALBHFKANAL_1<::System::Single>* EGJJIGDAGAD; // 0x48
	::NAKBMNEBOEM* AKFBEANDIAB; // 0x50
	::PALBHFKANAL_1<::System::Int32>* JJBKMOBIPKN; // 0x58
	::PALBHFKANAL_1<::System::Single>* LDOCNFGKPGI; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCPLMCDGLJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCPLMCDGLJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JHCPLMCDGLJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::MoleMole::Utils::INapCameraSequenceDataTableEntry* DCBKPBLOFCG(::System::String* GJAIDBBKNBF, ::MoleMole::Utils::NapCameraSequence* ANAFEBODOKA)
	{
		return ((::MoleMole::Utils::INapCameraSequenceDataTableEntry*(*)(::System::String*, ::MoleMole::Utils::NapCameraSequence*))((::PBYTE)hIl2Cpp + JHCPLMCDGLJ_DCBKPBLOFCG_OFFSET))(GJAIDBBKNBF, ANAFEBODOKA);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCPLMCDGLJ_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::MoleMole::Utils::NapCameraSequence* APHDAPJJIHE(::PNMBDFFCEFB EDLHIBBHHIK)
	{
		return ((::MoleMole::Utils::NapCameraSequence*(*)(::PNMBDFFCEFB))((::PBYTE)hIl2Cpp + JHCPLMCDGLJ_APHDAPJJIHE_OFFSET))(EDLHIBBHHIK);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JHCPLMCDGLJ_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};

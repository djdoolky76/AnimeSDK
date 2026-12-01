#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define KACMKNMMLFG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A0BE330)
#define KACMKNMMLFG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A0BED40)
#define KACMKNMMLFG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A0BE600)
#define KACMKNMMLFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0BEAF0)

inline static constexpr unsigned int KACMKNMMLFG_TypeDefinitionIndex = 49562;

class KACMKNMMLFG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* PDIPCNMJAEM; // 0x28
	::PALBHFKANAL_1<::System::Int32>* NOEMOPKHHKA; // 0x30
	::NAKBMNEBOEM* IDCFLDNFHNP; // 0x38
	::PALBHFKANAL_1<::System::Int32>* IJIIJKNMNMD; // 0x40
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EDEPBGNNAMF; // 0x48
	::PALBHFKANAL_1<::System::Boolean>* IMPMGDJDNNM; // 0x50
	::PALBHFKANAL_1<::System::Boolean>* CKHNDKJBEKF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KACMKNMMLFG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KACMKNMMLFG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KACMKNMMLFG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KACMKNMMLFG_BNAEBGCGAEL_OFFSET))(this);
	}
};

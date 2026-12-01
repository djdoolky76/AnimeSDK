#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define NPGIHKIMLBG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14D002F0)
#define NPGIHKIMLBG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14D00670)
#define NPGIHKIMLBG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14D00380)
#define NPGIHKIMLBG__CTOR_OFFSET UNITYSDK_OFFSET(0x14D005D0)

inline static constexpr unsigned int NPGIHKIMLBG_TypeDefinitionIndex = 51193;

class NPGIHKIMLBG : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGIHKIMLBG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGIHKIMLBG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NPGIHKIMLBG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGIHKIMLBG_BNAEBGCGAEL_OFFSET))(this);
	}
};

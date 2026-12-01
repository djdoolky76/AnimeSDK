#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EIHMPNNKKDG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12F18730)
#define EIHMPNNKKDG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12F18F30)
#define EIHMPNNKKDG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12F18930)
#define EIHMPNNKKDG__CTOR_OFFSET UNITYSDK_OFFSET(0x12F18DB0)

inline static constexpr unsigned int EIHMPNNKKDG_TypeDefinitionIndex = 92461;

class EIHMPNNKKDG : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* BIMHFFJEMLA; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::String*>* EONHAHLMOCG; // 0x28
	::PALBHFKANAL_1<::System::Single>* DNFHFCEGBJO; // 0x30
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHMPNNKKDG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHMPNNKKDG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EIHMPNNKKDG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHMPNNKKDG_BNAEBGCGAEL_OFFSET))(this);
	}
};

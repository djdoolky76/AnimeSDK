#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define ICJCKNMEEHI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A1259E0)
#define ICJCKNMEEHI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A126A70)
#define ICJCKNMEEHI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A125C40)
#define ICJCKNMEEHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A126870)

inline static constexpr unsigned int ICJCKNMEEHI_TypeDefinitionIndex = 68342;

class ICJCKNMEEHI : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::String*>* PGHHIJOAOOA; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* BIMHFFJEMLA; // 0x30
	::NAKBMNEBOEM* PEJFADHCDOK; // 0x38
	::PALBHFKANAL_1<::System::String*>* ELFGAPMBEMC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJCKNMEEHI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJCKNMEEHI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ICJCKNMEEHI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJCKNMEEHI_BNAEBGCGAEL_OFFSET))(this);
	}
};

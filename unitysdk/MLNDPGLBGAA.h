#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define MLNDPGLBGAA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15D6F890)
#define MLNDPGLBGAA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15D6FE70)
#define MLNDPGLBGAA_LFIPENNJGEO_OFFSET UNITYSDK_OFFSET(0x15D6FDC0)
#define MLNDPGLBGAA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15D6F9E0)
#define MLNDPGLBGAA__CTOR_OFFSET UNITYSDK_OFFSET(0x15D6FC30)

inline static constexpr unsigned int MLNDPGLBGAA_TypeDefinitionIndex = 79175;

class MLNDPGLBGAA : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* CMKKNKKHGAN; // 0x28
	::NAKBMNEBOEM* GNGELFMDELP; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* FIEEGIEJGLJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNDPGLBGAA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNDPGLBGAA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MLNDPGLBGAA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* LFIPENNJGEO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + MLNDPGLBGAA_LFIPENNJGEO_OFFSET))(AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNDPGLBGAA_BNAEBGCGAEL_OFFSET))(this);
	}
};

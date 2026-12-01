#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENLFGHDEJCK.h"

class AIIFFPEMGLL;
class LCPLAMCABAJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DFOMDINALPF_ANFJKKMINPI_OFFSET UNITYSDK_OFFSET(0x153557E0)
#define DFOMDINALPF_EHNLOHPHEMC_OFFSET UNITYSDK_OFFSET(0x15355870)
#define DFOMDINALPF_KDFJBPKFFHM_OFFSET UNITYSDK_OFFSET(0x15355320)
#define DFOMDINALPF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x153558E0)
#define DFOMDINALPF__CTOR_OFFSET UNITYSDK_OFFSET(0x15355280)

inline static constexpr unsigned int DFOMDINALPF_TypeDefinitionIndex = 16695;

class DFOMDINALPF : public ::ENLFGHDEJCK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::AIIFFPEMGLL*>* BCLBKGGDJAL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOMDINALPF__CTOR_OFFSET))(this);
	}

	::System::Void KDFJBPKFFHM(::LCPLAMCABAJ* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::LCPLAMCABAJ*))((::PBYTE)hIl2Cpp + DFOMDINALPF_KDFJBPKFFHM_OFFSET))(this, NBDKIGEDLNN);
	}

	::System::Void EHNLOHPHEMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOMDINALPF_EHNLOHPHEMC_OFFSET))(this);
	}

	::System::Void ANFJKKMINPI(::AIIFFPEMGLL* JNIKOFPHHMC)
	{
		return ((::System::Void(*)(::PVOID, ::AIIFFPEMGLL*))((::PBYTE)hIl2Cpp + DFOMDINALPF_ANFJKKMINPI_OFFSET))(this, JNIKOFPHHMC);
	}

	::AIIFFPEMGLL* KEPAGLBPLBM(::System::Int32 DFGHIDFNFDO)
	{
		return ((::AIIFFPEMGLL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFOMDINALPF_KEPAGLBPLBM_OFFSET))(this, DFGHIDFNFDO);
	}
};

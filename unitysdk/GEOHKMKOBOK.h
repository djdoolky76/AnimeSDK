#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
template <typename T> class PALBHFKANAL_1;

#define GEOHKMKOBOK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12D902B0)
#define GEOHKMKOBOK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12D90830)
#define GEOHKMKOBOK_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x12D90160)
#define GEOHKMKOBOK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12D90390)
#define GEOHKMKOBOK_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x12D90840)
#define GEOHKMKOBOK__CTOR_OFFSET UNITYSDK_OFFSET(0x12D90740)

inline static constexpr unsigned int GEOHKMKOBOK_TypeDefinitionIndex = 71254;

class GEOHKMKOBOK : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* PENEEKIKPKB; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOHKMKOBOK__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + GEOHKMKOBOK_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOHKMKOBOK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GEOHKMKOBOK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOHKMKOBOK_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + GEOHKMKOBOK_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};

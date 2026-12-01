#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define EDGLEOHJNFC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19F228E0)
#define EDGLEOHJNFC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19F22E90)
#define EDGLEOHJNFC_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x19F22610)
#define EDGLEOHJNFC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19F22BB0)
#define EDGLEOHJNFC_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x19F22EA0)
#define EDGLEOHJNFC__CTOR_OFFSET UNITYSDK_OFFSET(0x19F22C10)

inline static constexpr unsigned int EDGLEOHJNFC_TypeDefinitionIndex = 65204;

class EDGLEOHJNFC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* OEOOFAAFFPA; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* HGMMNPPMODF; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* BFDADONENLE; // 0x38
	::PALBHFKANAL_1<::System::Single>* LEDKGKBBHKF; // 0x40
	::PALBHFKANAL_1<::System::Single>* MKMDNLEGOFP; // 0x48
	::NAKBMNEBOEM* CLAKNIMCPKA; // 0x50
	::NAKBMNEBOEM* LAJFFFACANJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGLEOHJNFC__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + EDGLEOHJNFC_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGLEOHJNFC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EDGLEOHJNFC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGLEOHJNFC_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + EDGLEOHJNFC_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};

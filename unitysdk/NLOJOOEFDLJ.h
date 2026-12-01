#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/JCPAOFPEGAA.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
namespace System { class Action; }
template <typename T> class PALBHFKANAL_1;

#define NLOJOOEFDLJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x140F86C0)
#define NLOJOOEFDLJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x140F9470)
#define NLOJOOEFDLJ_GBMELMFOBBI_OFFSET UNITYSDK_OFFSET(0x140F8C70)
#define NLOJOOEFDLJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x140F8990)
#define NLOJOOEFDLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x140F91F0)

inline static constexpr unsigned int NLOJOOEFDLJ_TypeDefinitionIndex = 44729;

class NLOJOOEFDLJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x28
	::PALBHFKANAL_1<::System::Int32>* FNKANIMGCLG; // 0x30
	::PALBHFKANAL_1<::System::Int32>* LBHHIFDNJEM; // 0x38
	::PALBHFKANAL_1<::UnityEngine::Vector3>* FNJCMIOLADC; // 0x40
	::NAKBMNEBOEM* ADFDCJJNPFP; // 0x48
	::PALBHFKANAL_1<::UnityEngine::Vector3>* LECEELPPDJA; // 0x50
	::NAKBMNEBOEM* MHJDMJCHCHE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOJOOEFDLJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOJOOEFDLJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NLOJOOEFDLJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void GBMELMFOBBI(::System::Int32 AMOBNJHDMHH, ::JCPAOFPEGAA CLFNLDDENML, ::UnityEngine::Vector3 GKIAHFIHDBC, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 GPFCLIJHAMB, ::System::Action* LACNGPIHBON, ::System::Action* MFMEIHEEHAM)
	{
		return ((::System::Void(*)(::System::Int32, ::JCPAOFPEGAA, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + NLOJOOEFDLJ_GBMELMFOBBI_OFFSET))(AMOBNJHDMHH, CLFNLDDENML, GKIAHFIHDBC, FAMHCMKDHNF, GPFCLIJHAMB, LACNGPIHBON, MFMEIHEEHAM);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOJOOEFDLJ_BNAEBGCGAEL_OFFSET))(this);
	}
};

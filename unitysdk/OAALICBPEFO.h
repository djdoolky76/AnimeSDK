#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/HKFOCMMGBHM.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Action_5; }
namespace UnityEngine { class Texture2D; }

#define OAALICBPEFO_BJPNMBFOIPF_OFFSET UNITYSDK_OFFSET(0x136BB080)
#define OAALICBPEFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x136B9DE0)
#define OAALICBPEFO_EHCDCALGGFF_OFFSET UNITYSDK_OFFSET(0x136BA4D0)
#define OAALICBPEFO_ENBGDDJCHMD_OFFSET UNITYSDK_OFFSET(0x136BB020)
#define OAALICBPEFO_FGPFGODKEGC_1_OFFSET UNITYSDK_OFFSET(0x136BA620)
#define OAALICBPEFO_FGPFGODKEGC_OFFSET UNITYSDK_OFFSET(0x136BA530)
#define OAALICBPEFO_LAHEPFBAJBM_OFFSET UNITYSDK_OFFSET(0x136BA260)
#define OAALICBPEFO_MDPAPJAPKNH_OFFSET UNITYSDK_OFFSET(0x136BA480)
#define OAALICBPEFO_MHCCGNEDGMC_OFFSET UNITYSDK_OFFSET(0x136BB260)
#define OAALICBPEFO_NOMAGPFHLJF_OFFSET UNITYSDK_OFFSET(0x136BA050)
#define OAALICBPEFO__CTOR_OFFSET UNITYSDK_OFFSET(0x136B9C90)

inline static constexpr unsigned int OAALICBPEFO_TypeDefinitionIndex = 50260;

class OAALICBPEFO : public ::System::Object
{
public:
	::System::String* PNKOKGAPDAN; // 0x10
	::UnityEngine::Texture2D* IJHCGBEHEGL; // 0x18
	::System::String* ADHNOCKBEEI; // 0x20
	::System::String* EAHIDPLLGHJ; // 0x28
	::System::Action_5<::System::Single, ::System::Single, ::System::String*, ::System::String*, ::System::String*>* DFDIFIHOIMO; // 0x30
	::System::Int32 NAPKKCHOLMI; // 0x38
	::System::Single HFHACGOPOMC; // 0x3C
	::System::Single OLGNKFCCOFA; // 0x40
	::System::Single FLHKPBEAAKO; // 0x44
	::Unity::Collections::NativeArray_1<::UnityEngine::Color32> ANKBIKLDJJG; // 0x48
	::System::Byte _padding0[0x8];
	::System::Int32 IBANIKMNJGE; // 0x58
	::System::Single LNBAPBGAKME; // 0x5C

	::System::Void _ctor(::UnityEngine::Texture2D* MBJBMGMAFMN, ::System::Action_5<::System::Single, ::System::Single, ::System::String*, ::System::String*, ::System::String*>* OHNCJNHMMJG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::System::Action_5<::System::Single, ::System::Single, ::System::String*, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + OAALICBPEFO__CTOR_OFFSET))(this, MBJBMGMAFMN, OHNCJNHMMJG);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAALICBPEFO_DISPOSE_OFFSET))(this);
	}

	::System::Void NOMAGPFHLJF(::System::Span_1_9011FAD97750D224<::HKFOCMMGBHM> JLKJKFJNEFP, ::System::Single ODFAODKOLDE, ::UnityEngine::Color32 FMPOIEBNLFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Span_1_9011FAD97750D224<::HKFOCMMGBHM>, ::System::Single, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + OAALICBPEFO_NOMAGPFHLJF_OFFSET))(this, JLKJKFJNEFP, ODFAODKOLDE, FMPOIEBNLFK);
	}

	::System::Void LAHEPFBAJBM(::System::Single OLKFMDAICCB, ::System::Single KJNANNCMECO, ::System::Single MLDKJGPIENO, ::System::Single NEHCFJOIMHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OAALICBPEFO_LAHEPFBAJBM_OFFSET))(this, OLKFMDAICCB, KJNANNCMECO, MLDKJGPIENO, NEHCFJOIMHL);
	}

	::System::Void MDPAPJAPKNH(::System::String* NHKEOFJCJNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OAALICBPEFO_MDPAPJAPKNH_OFFSET))(this, NHKEOFJCJNA);
	}

	::System::Void EHCDCALGGFF(::System::String* MLDKJGPIENO, ::System::String* NEHCFJOIMHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OAALICBPEFO_EHCDCALGGFF_OFFSET))(this, MLDKJGPIENO, NEHCFJOIMHL);
	}

	::System::Void FGPFGODKEGC(::HKFOCMMGBHM MGCHIPOCFEC, ::HKFOCMMGBHM PLKLDCKINMA, ::System::Single ODFAODKOLDE, ::UnityEngine::Color32 FMPOIEBNLFK)
	{
		return ((::System::Void(*)(::PVOID, ::HKFOCMMGBHM, ::HKFOCMMGBHM, ::System::Single, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + OAALICBPEFO_FGPFGODKEGC_OFFSET))(this, MGCHIPOCFEC, PLKLDCKINMA, ODFAODKOLDE, FMPOIEBNLFK);
	}

	::System::Void FGPFGODKEGC_1(::System::Int32 IGGHIOHLKJF, ::System::Int32 FGHMJPMFNFA, ::System::Int32 JCMEKCBIHPM, ::System::Int32 LFEIPNGPJGD, ::System::Single ODFAODKOLDE, ::UnityEngine::Color32 FMPOIEBNLFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + OAALICBPEFO_FGPFGODKEGC_1_OFFSET))(this, IGGHIOHLKJF, FGHMJPMFNFA, JCMEKCBIHPM, LFEIPNGPJGD, ODFAODKOLDE, FMPOIEBNLFK);
	}

	::System::Void ENBGDDJCHMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAALICBPEFO_ENBGDDJCHMD_OFFSET))(this);
	}

	::MoleMole::Vector2Int BJPNMBFOIPF(::System::Single NBEGCDAHBFN, ::System::Single HNKPIJBBEMN)
	{
		return ((::MoleMole::Vector2Int(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OAALICBPEFO_BJPNMBFOIPF_OFFSET))(this, NBEGCDAHBFN, HNKPIJBBEMN);
	}

	::System::Void MHCCGNEDGMC(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC, ::UnityEngine::Color32 FMPOIEBNLFK, ::System::Single INEFLHAIBOH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Color32, ::System::Single))((::PBYTE)hIl2Cpp + OAALICBPEFO_MHCCGNEDGMC_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC, FMPOIEBNLFK, INEFLHAIBOH);
	}
};

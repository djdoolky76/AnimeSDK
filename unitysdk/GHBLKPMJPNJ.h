#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class AnimationCurve; }

#define GHBLKPMJPNJ_HPOODGICMLC_OFFSET UNITYSDK_OFFSET(0x74E5E0)
#define GHBLKPMJPNJ_KHIKAAAJKDK_OFFSET UNITYSDK_OFFSET(0x74E540)
#define GHBLKPMJPNJ_LOENGEENMEO_OFFSET UNITYSDK_OFFSET(0x74E380)
#define GHBLKPMJPNJ_NGKKLLOEDCP_OFFSET UNITYSDK_OFFSET(0x74E4A0)
#define GHBLKPMJPNJ_NJEMOINCIPC_OFFSET UNITYSDK_OFFSET(0x74E410)
#define GHBLKPMJPNJ_NOACKHAIECP_OFFSET UNITYSDK_OFFSET(0x74E370)
#define GHBLKPMJPNJ_NPKKBMAHCJG_OFFSET UNITYSDK_OFFSET(0x74E4B0)
#define GHBLKPMJPNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x74E360)

inline static constexpr unsigned int GHBLKPMJPNJ_TypeDefinitionIndex = 78489;

struct alignas(8) GHBLKPMJPNJ
{
	// static const ::System::Int32 FJIBFBDKGBB = 0x14; // 0x0
	// static const ::System::Single POGFHNIFLMB; // 0x0
	// static const ::System::Single GLJFMNPLCIF; // 0x0
	::System::Single CPKKODPJKOL; // 0x10
	::System::Single HHOLJBJLPAP; // 0x14
	::System::Single MADNIEGBBDF; // 0x18
	::System::Single KPDJEKEJPLP; // 0x1C
	::System::Single OAHGFJKCBGG; // 0x20
	::System::Single NCILCNAAFFN; // 0x24
	::Il2CppArray<::System::Single>* DJEEGNEIIJI; // 0x28
	::UnityEngine::AnimationCurve* JGHFLPGMAOJ; // 0x30
	::UnityEngine::AnimationCurve* HHKPAOKIKEO; // 0x38

	::System::Void _ctor(::UnityEngine::AnimationCurve* FNFNJHKKBEH, ::UnityEngine::AnimationCurve* DLDIAMHEGKB, ::System::Single HHOLJBJLPAP, ::System::Single MADNIEGBBDF, ::System::Single OAHGFJKCBGG, ::System::Single NCILCNAAFFN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GHBLKPMJPNJ__CTOR_OFFSET))(this, FNFNJHKKBEH, DLDIAMHEGKB, HHOLJBJLPAP, MADNIEGBBDF, OAHGFJKCBGG, NCILCNAAFFN);
	}

	::System::Single NOACKHAIECP(::System::Single OBGNHPKGLKP, ::System::Single IOENMFGBJIL, ::System::Single MADNIEGBBDF)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GHBLKPMJPNJ_NOACKHAIECP_OFFSET))(this, OBGNHPKGLKP, IOENMFGBJIL, MADNIEGBBDF);
	}

	::System::Single LOENGEENMEO(::System::Single LNACKEELBPK)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GHBLKPMJPNJ_LOENGEENMEO_OFFSET))(this, LNACKEELBPK);
	}

	::System::Single NJEMOINCIPC(::System::Single LNACKEELBPK, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GHBLKPMJPNJ_NJEMOINCIPC_OFFSET))(this, LNACKEELBPK, HILCHFMJCHO);
	}

	::System::Single NGKKLLOEDCP(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single LNACKEELBPK, ::System::Single HILCHFMJCHO, ::System::Single NGFOAOLGDMN)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GHBLKPMJPNJ_NGKKLLOEDCP_OFFSET))(this, KGODOGFKCCK, LNACKEELBPK, HILCHFMJCHO, NGFOAOLGDMN);
	}

	::System::Single NPKKBMAHCJG(::System::Single LNACKEELBPK, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GHBLKPMJPNJ_NPKKBMAHCJG_OFFSET))(this, LNACKEELBPK, HILCHFMJCHO);
	}

	::System::Single KHIKAAAJKDK(::System::Single LNACKEELBPK)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GHBLKPMJPNJ_KHIKAAAJKDK_OFFSET))(this, LNACKEELBPK);
	}

	::System::Single HPOODGICMLC(::System::Single IDMCOMHDPAA, ::System::Single NGFOAOLGDMN)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GHBLKPMJPNJ_HPOODGICMLC_OFFSET))(this, IDMCOMHDPAA, NGFOAOLGDMN);
	}
};

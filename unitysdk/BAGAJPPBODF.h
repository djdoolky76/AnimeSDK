#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHICIMEDKCI_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define BAGAJPPBODF_GCAEGKMGDLL_1_OFFSET UNITYSDK_OFFSET(0x199598B0)
#define BAGAJPPBODF_GCAEGKMGDLL_OFFSET UNITYSDK_OFFSET(0x19959780)
#define BAGAJPPBODF_LGJPEDAJFGN_OFFSET UNITYSDK_OFFSET(0x19959A50)
#define BAGAJPPBODF_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x874F60)
#define BAGAJPPBODF__CTOR_OFFSET UNITYSDK_OFFSET(0x874E80)

inline static constexpr unsigned int BAGAJPPBODF_TypeDefinitionIndex = 66369;

struct alignas(8) BAGAJPPBODF
{
	::System::Boolean LHCEAEKOKNH; // 0x10
	::System::Boolean EMMCHBOEJLO; // 0x11
	::System::Boolean NPBFECEAKNN; // 0x12
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector2 HHDGGNCIHBA; // 0x14
	::UnityEngine::Vector2 KOPMCDDPBEM; // 0x1C
	::UnityEngine::Vector3 KJCACKGPKJB; // 0x24
	::System::Single CIKCAGMCHPK; // 0x30
	::System::Boolean AMMNLNEIGBP; // 0x34
	::System::Boolean POKFLHMBANH; // 0x35
	::System::Boolean OHAMKPAGJHK; // 0x36
	::System::Boolean FCKCBIGOLHG; // 0x37
	::System::Boolean FPDJBNGCDNM; // 0x38
	::System::Byte _padding1[0x3];
	::System::Single PANODLDDGFJ; // 0x3C
	::System::Single HDOFLFOGHMD; // 0x40
	::FHICIMEDKCI_1<::System::Boolean> NLFAFFNPPNI; // 0x44

	::System::Void _ctor(::System::Boolean FGPMHNIAMBN, ::System::Boolean DMJNPKIKHAA, ::System::Boolean EHHEELHDHFI, ::UnityEngine::Vector2 KOLCCAEPMLA, ::UnityEngine::Vector2 HPMKCCHNIMA, ::UnityEngine::Vector3 NHMAGAIEOOO, ::System::Single DHAIBEDGPID, ::System::Boolean CBDBBJDNLPC, ::System::Boolean GNGDFIPIFDF, ::System::Boolean FNHMGNCMBGF, ::System::Boolean ICOICDLEHGC, ::System::Boolean NNHKIKDBJBK, ::System::Single KOMNLPGAKHA, ::System::Single KDCPGLBHFFD, ::FHICIMEDKCI_1<::System::Boolean> EPMIPALPHKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::FHICIMEDKCI_1<::System::Boolean>))((::PBYTE)hIl2Cpp + BAGAJPPBODF__CTOR_OFFSET))(this, FGPMHNIAMBN, DMJNPKIKHAA, EHHEELHDHFI, KOLCCAEPMLA, HPMKCCHNIMA, NHMAGAIEOOO, DHAIBEDGPID, CBDBBJDNLPC, GNGDFIPIFDF, FNHMGNCMBGF, ICOICDLEHGC, NNHKIKDBJBK, KOMNLPGAKHA, KDCPGLBHFFD, EPMIPALPHKN);
	}

	static ::System::Void GCAEGKMGDLL(::UnityEngine::Vector2 HNKPIJBBEMN, ::System::String* KPGJGFDFPLM)
	{
		return ((::System::Void(*)(::UnityEngine::Vector2, ::System::String*))((::PBYTE)hIl2Cpp + BAGAJPPBODF_GCAEGKMGDLL_OFFSET))(HNKPIJBBEMN, KPGJGFDFPLM);
	}

	::System::Void LGOECBNLPOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAGAJPPBODF_LGOECBNLPOP_OFFSET))(this);
	}

	static ::System::Void GCAEGKMGDLL_1(::UnityEngine::Vector3 HNKPIJBBEMN, ::System::String* KPGJGFDFPLM)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + BAGAJPPBODF_GCAEGKMGDLL_1_OFFSET))(HNKPIJBBEMN, KPGJGFDFPLM);
	}

	static ::System::Boolean LGJPEDAJFGN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + BAGAJPPBODF_LGJPEDAJFGN_OFFSET))(HNKPIJBBEMN);
	}
};

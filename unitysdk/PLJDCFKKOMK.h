#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBDKOJIHOBK.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ValueAdjustProfile; }
namespace UnityEngine { class AnimationCurve; }

#define PLJDCFKKOMK_EBCGBJJOGMC_OFFSET UNITYSDK_OFFSET(0x1CA87680)
#define PLJDCFKKOMK_EJFJCDJILBK_OFFSET UNITYSDK_OFFSET(0x1CA878B0)
#define PLJDCFKKOMK_HDKCHJGBAGN_OFFSET UNITYSDK_OFFSET(0x1CA87840)
#define PLJDCFKKOMK_ILCGDOLKILL_OFFSET UNITYSDK_OFFSET(0x1CA87A30)
#define PLJDCFKKOMK_KCMAMALMCLA_OFFSET UNITYSDK_OFFSET(0x1CA87630)
#define PLJDCFKKOMK_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1CA87720)
#define PLJDCFKKOMK_PEBCOJNGAFB_OFFSET UNITYSDK_OFFSET(0x1CA87830)
#define PLJDCFKKOMK_POPLGDIOJLN_OFFSET UNITYSDK_OFFSET(0x1CA87A40)
#define PLJDCFKKOMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA87620)

inline static constexpr unsigned int PLJDCFKKOMK_TypeDefinitionIndex = 93213;

class PLJDCFKKOMK : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* CIJHGOIEIJG; // 0x10
	::System::Double JEBJADPJADF; // 0x18
	::System::Double OEOOFAAFFPA; // 0x20
	::System::Double ILAJDCJEMGK; // 0x28
	::OBDKOJIHOBK JPIAOOEBPAG; // 0x30
	::System::Byte _padding0[0x4];
	::System::Double PCHIOHCBMKA; // 0x38
	::System::Boolean _DEIICBLECBG_k__BackingField; // 0x40
	::System::Byte _padding1[0x3];
	::System::Int32 BAMPDAAPFKH; // 0x44
	::System::Double CBBIIPLEHEC; // 0x48
	::System::Double HJBLPFCGCPD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLJDCFKKOMK__CTOR_OFFSET))(this);
	}

	::System::Void KCMAMALMCLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLJDCFKKOMK_KCMAMALMCLA_OFFSET))(this);
	}

	::System::Single EBCGBJJOGMC(::System::Double BMLABDOKNJP)
	{
		return ((::System::Single(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PLJDCFKKOMK_EBCGBJJOGMC_OFFSET))(this, BMLABDOKNJP);
	}

	::System::Boolean PEBCOJNGAFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLJDCFKKOMK_PEBCOJNGAFB_OFFSET))(this);
	}

	static ::System::Double HDKCHJGBAGN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Double(*)(::System::Single))((::PBYTE)hIl2Cpp + PLJDCFKKOMK_HDKCHJGBAGN_OFFSET))(HNKPIJBBEMN);
	}

	::System::Double EJFJCDJILBK(::System::Double DDEPEKJADPN)
	{
		return ((::System::Double(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PLJDCFKKOMK_EJFJCDJILBK_OFFSET))(this, DDEPEKJADPN);
	}

	::System::Void ILCGDOLKILL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PLJDCFKKOMK_ILCGDOLKILL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single LNGEAACMLEP(::System::Double BMLABDOKNJP)
	{
		return ((::System::Single(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PLJDCFKKOMK_LNGEAACMLEP_OFFSET))(this, BMLABDOKNJP);
	}

	::System::Single POPLGDIOJLN(::System::Int32 NNHAAHELAIG, ::MoleMole::ValueAdjustProfile* IOEADNCNIDD, ::System::Double BMLABDOKNJP)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32, ::MoleMole::ValueAdjustProfile*, ::System::Double))((::PBYTE)hIl2Cpp + PLJDCFKKOMK_POPLGDIOJLN_OFFSET))(this, NNHAAHELAIG, IOEADNCNIDD, BMLABDOKNJP);
	}
};

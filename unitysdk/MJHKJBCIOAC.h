#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigHollowCameraShake_ParamType.h"
#include "unitysdk/MoleMole/Config/ConfigHollowCameraShake_ShakeAtom.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DMNEBKFMDGC_2.h"
#include "unitysdk/HADIBPICCOB.h"
#include "unitysdk/OLMOHAONIIJ.h"
#include "unitysdk/OMNHIAGCEBD.h"

namespace MoleMole::Config { class ConfigHollowCameraShake; }
namespace UnityEngine { class AnimationCurve; }

#define MJHKJBCIOAC_BBBOGDPLDMN_OFFSET UNITYSDK_OFFSET(0x1426C2D0)
#define MJHKJBCIOAC_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1426C210)
#define MJHKJBCIOAC_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x1426BF70)
#define MJHKJBCIOAC_JCCOICLNEIB_OFFSET UNITYSDK_OFFSET(0x1426C5C0)
#define MJHKJBCIOAC_KGNMIIBAJEB_OFFSET UNITYSDK_OFFSET(0x1426CB60)
#define MJHKJBCIOAC_MNFBDBOGFMP_OFFSET UNITYSDK_OFFSET(0x1426BF60)
#define MJHKJBCIOAC_NBEDLOGKGMG_OFFSET UNITYSDK_OFFSET(0x1426CA10)
#define MJHKJBCIOAC_OAIKIDPAOHN_OFFSET UNITYSDK_OFFSET(0x1426C650)
#define MJHKJBCIOAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1426BF80)

inline static constexpr unsigned int MJHKJBCIOAC_TypeDefinitionIndex = 82745;

class MJHKJBCIOAC : public ::System::Object
{
public:
	::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom FAHNIMOFGAL; // 0x10
	::UnityEngine::AnimationCurve* GGMIHNPMMEM; // 0x30
	::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom GADOGMMPHHP; // 0x38
	::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom DBHKHJOGKFA; // 0x58
	::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom HLCGPINBMGH; // 0x78
	::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom CFHNKDECHHI; // 0x98
	::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom KOCMJFCJEAE; // 0xB8
	::System::Single OFDBGEIGMBJ; // 0xD8
	::System::Boolean OLJKOIODKKO; // 0xDC
	::System::Byte _padding0[0x3];
	::System::Single HDDBIGCGHIC; // 0xE0
	::System::Single OALCHIOACDN; // 0xE4
	::System::Single AFIPPDMHFHO; // 0xE8
	::System::Single OJBHDGDDBCH; // 0xEC
	::System::Single _PFEDEAHDBFP_k__BackingField; // 0xF0
	::System::Int32 HBHLDHELLCI; // 0xF4
	::MoleMole::Config::ConfigHollowCameraShake_ParamType MFIECNEDNDM; // 0xF8
	::System::Single KALGKJOJADH; // 0xFC
	::System::Single BMBIHMBHGMJ; // 0x100
	::System::Single EGJIAAKIABO; // 0x104

	::System::Void _ctor(::MoleMole::Config::ConfigHollowCameraShake* MFHIEHEPABP, ::System::Int32 NJEHLDINJIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowCameraShake*, ::System::Int32))((::PBYTE)hIl2Cpp + MJHKJBCIOAC__CTOR_OFFSET))(this, MFHIEHEPABP, NJEHLDINJIK);
	}

	::System::Boolean MNFBDBOGFMP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHKJBCIOAC_MNFBDBOGFMP_OFFSET))(this);
	}

	::System::Single DIGJNPILPGD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHKJBCIOAC_DIGJNPILPGD_OFFSET))(this);
	}

	::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB> CHJNLPFIIMA(::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>& BAOFJNDGGCL, ::OMNHIAGCEBD& IPLFPALKGGO)
	{
		return ((::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>(*)(::PVOID, ::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>&, ::OMNHIAGCEBD&))((::PBYTE)hIl2Cpp + MJHKJBCIOAC_CHJNLPFIIMA_OFFSET))(this, BAOFJNDGGCL, IPLFPALKGGO);
	}

	::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB> JCCOICLNEIB(::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>& BAOFJNDGGCL, ::OMNHIAGCEBD& IPLFPALKGGO)
	{
		return ((::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>(*)(::PVOID, ::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>&, ::OMNHIAGCEBD&))((::PBYTE)hIl2Cpp + MJHKJBCIOAC_JCCOICLNEIB_OFFSET))(this, BAOFJNDGGCL, IPLFPALKGGO);
	}

	static ::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB> OAIKIDPAOHN(::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>& BAOFJNDGGCL, ::System::Single AMGOODDCIEL, ::System::Single PGEHCHOJDOC, ::System::Single NMINGLOBHKC, ::System::Single KFHKIMLLCFN, ::System::Single EMIDFONPLLM, ::System::Single LJLDPPLFPDO)
	{
		return ((::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>(*)(::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>&, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MJHKJBCIOAC_OAIKIDPAOHN_OFFSET))(BAOFJNDGGCL, AMGOODDCIEL, PGEHCHOJDOC, NMINGLOBHKC, KFHKIMLLCFN, EMIDFONPLLM, LJLDPPLFPDO);
	}

	static ::System::Single NBEDLOGKGMG(::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom& BFNGOFFMKNL, ::System::Single FMFNCMCILOL)
	{
		return ((::System::Single(*)(::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom&, ::System::Single))((::PBYTE)hIl2Cpp + MJHKJBCIOAC_NBEDLOGKGMG_OFFSET))(BFNGOFFMKNL, FMFNCMCILOL);
	}

	::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB> KGNMIIBAJEB(::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>& BAOFJNDGGCL, ::System::Single FMFNCMCILOL)
	{
		return ((::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>(*)(::PVOID, ::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>&, ::System::Single))((::PBYTE)hIl2Cpp + MJHKJBCIOAC_KGNMIIBAJEB_OFFSET))(this, BAOFJNDGGCL, FMFNCMCILOL);
	}

	::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB> BBBOGDPLDMN(::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>& BAOFJNDGGCL, ::System::Single FMFNCMCILOL)
	{
		return ((::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>(*)(::PVOID, ::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>&, ::System::Single))((::PBYTE)hIl2Cpp + MJHKJBCIOAC_BBBOGDPLDMN_OFFSET))(this, BAOFJNDGGCL, FMFNCMCILOL);
	}
};

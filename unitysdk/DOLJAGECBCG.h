#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIJGHLMGAHH.h"
#include "unitysdk/CBDBKAFIBPK.h"
#include "unitysdk/EBJJEEPALOM.h"
#include "unitysdk/JMCOEFAAKPM.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }

#define DOLJAGECBCG_CDMHCFLNMCL_OFFSET UNITYSDK_OFFSET(0x19B5D1D0)
#define DOLJAGECBCG_DLJPGLGAJGF_OFFSET UNITYSDK_OFFSET(0x19B5CC90)
#define DOLJAGECBCG_LBDGLBGFHNA_OFFSET UNITYSDK_OFFSET(0x19B5CCD0)
#define DOLJAGECBCG__CTOR_OFFSET UNITYSDK_OFFSET(0x19B5CCA0)

inline static constexpr unsigned int DOLJAGECBCG_TypeDefinitionIndex = 92705;

class DOLJAGECBCG : public ::EBJJEEPALOM
{
public:
	::JMCOEFAAKPM PIJMONBEICA; // 0x28
	::UnityEngine::Camera* MLMNFNGHIDP; // 0x38
	::UnityEngine::Transform* AOPLCINNLLH; // 0x40
	::JMCOEFAAKPM HBIOMDCJBPE; // 0x48
	::UnityEngine::Transform* OECOFMLECAC; // 0x58
	::System::Int32 BLNCPNDLADH; // 0x60
	::CBDBKAFIBPK ABPFDBELJCL; // 0x64

	::System::Void _ctor(::UnityEngine::Camera* MLMNFNGHIDP, ::JMCOEFAAKPM CMHDEFDLFHO, ::JMCOEFAAKPM CJNKNLEPPFM, ::CBDBKAFIBPK NNHAAHELAIG, ::System::Int32 JLGCEIEBFLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::JMCOEFAAKPM, ::JMCOEFAAKPM, ::CBDBKAFIBPK, ::System::Int32))((::PBYTE)hIl2Cpp + DOLJAGECBCG__CTOR_OFFSET))(this, MLMNFNGHIDP, CMHDEFDLFHO, CJNKNLEPPFM, NNHAAHELAIG, JLGCEIEBFLB);
	}

	::BIJGHLMGAHH DLJPGLGAJGF()
	{
		return ((::BIJGHLMGAHH(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLJAGECBCG_DLJPGLGAJGF_OFFSET))(this);
	}

	::System::Boolean LBDGLBGFHNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLJAGECBCG_LBDGLBGFHNA_OFFSET))(this);
	}

	::System::Boolean CDMHCFLNMCL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLJAGECBCG_CDMHCFLNMCL_OFFSET))(this);
	}
};

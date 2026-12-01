#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIJGHLMGAHH.h"
#include "unitysdk/EBJJEEPALOM.h"
#include "unitysdk/JMCOEFAAKPM.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }

#define NGAJLOMEIAB_CDMHCFLNMCL_OFFSET UNITYSDK_OFFSET(0x140DAB70)
#define NGAJLOMEIAB_DLJPGLGAJGF_OFFSET UNITYSDK_OFFSET(0x140DA660)
#define NGAJLOMEIAB_LBDGLBGFHNA_OFFSET UNITYSDK_OFFSET(0x140DA690)
#define NGAJLOMEIAB__CTOR_OFFSET UNITYSDK_OFFSET(0x140DA670)

inline static constexpr unsigned int NGAJLOMEIAB_TypeDefinitionIndex = 55202;

class NGAJLOMEIAB : public ::EBJJEEPALOM
{
public:
	::UnityEngine::Transform* AOPLCINNLLH; // 0x28
	::JMCOEFAAKPM HBIOMDCJBPE; // 0x30
	::JMCOEFAAKPM PIJMONBEICA; // 0x40
	::UnityEngine::Camera* MLMNFNGHIDP; // 0x50
	::UnityEngine::Transform* OECOFMLECAC; // 0x58
	::System::Int32 NCICMMNNHIN; // 0x60

	::System::Void _ctor(::UnityEngine::Camera* MLMNFNGHIDP, ::JMCOEFAAKPM CMHDEFDLFHO, ::JMCOEFAAKPM CJNKNLEPPFM, ::System::Int32 BJNNJGHIOMM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::JMCOEFAAKPM, ::JMCOEFAAKPM, ::System::Int32))((::PBYTE)hIl2Cpp + NGAJLOMEIAB__CTOR_OFFSET))(this, MLMNFNGHIDP, CMHDEFDLFHO, CJNKNLEPPFM, BJNNJGHIOMM);
	}

	::BIJGHLMGAHH DLJPGLGAJGF()
	{
		return ((::BIJGHLMGAHH(*)(::PVOID))((::PBYTE)hIl2Cpp + NGAJLOMEIAB_DLJPGLGAJGF_OFFSET))(this);
	}

	::System::Boolean LBDGLBGFHNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGAJLOMEIAB_LBDGLBGFHNA_OFFSET))(this);
	}

	::System::Boolean CDMHCFLNMCL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGAJLOMEIAB_CDMHCFLNMCL_OFFSET))(this);
	}
};

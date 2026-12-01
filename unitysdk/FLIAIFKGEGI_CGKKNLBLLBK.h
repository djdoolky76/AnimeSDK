#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI_JCMEOKJFFOD;
namespace UnityEngine { class AnimationCurve; }

#define FLIAIFKGEGI_CGKKNLBLLBK_CKJOKEOECDB_OFFSET UNITYSDK_OFFSET(0x1776CD00)
#define FLIAIFKGEGI_CGKKNLBLLBK_MCGALEEMEKK_OFFSET UNITYSDK_OFFSET(0x1776CBA0)
#define FLIAIFKGEGI_CGKKNLBLLBK_NHENKAPOHPH_OFFSET UNITYSDK_OFFSET(0x1776CB90)
#define FLIAIFKGEGI_CGKKNLBLLBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1776CB80)

inline static constexpr unsigned int FLIAIFKGEGI_CGKKNLBLLBK_TypeDefinitionIndex = 89691;

class FLIAIFKGEGI_CGKKNLBLLBK : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* OBGNHPKGLKP; // 0x10
	::FLIAIFKGEGI_JCMEOKJFFOD* FKJKLFMLNDC; // 0x18
	::System::Single JCNPBHNNIJB; // 0x20
	::System::Single HNADDAHLIFJ; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CGKKNLBLLBK__CTOR_OFFSET))(this);
	}

	::System::Void NHENKAPOHPH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CGKKNLBLLBK_NHENKAPOHPH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MCGALEEMEKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CGKKNLBLLBK_MCGALEEMEKK_OFFSET))(this);
	}

	::System::Single CKJOKEOECDB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CGKKNLBLLBK_CKJOKEOECDB_OFFSET))(this);
	}
};

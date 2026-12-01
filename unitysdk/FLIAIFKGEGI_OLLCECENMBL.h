#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI_MFKOONFELAA;
namespace UnityEngine { class AnimationCurve; }

#define FLIAIFKGEGI_OLLCECENMBL_DJAOOLIIJPN_OFFSET UNITYSDK_OFFSET(0x17EDC0A0)
#define FLIAIFKGEGI_OLLCECENMBL_DNONJAMCHNF_OFFSET UNITYSDK_OFFSET(0x17EDBF60)
#define FLIAIFKGEGI_OLLCECENMBL_IMPPICCFIKK_OFFSET UNITYSDK_OFFSET(0x17EDBF70)
#define FLIAIFKGEGI_OLLCECENMBL__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDBF50)

inline static constexpr unsigned int FLIAIFKGEGI_OLLCECENMBL_TypeDefinitionIndex = 89695;

class FLIAIFKGEGI_OLLCECENMBL : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* OBGNHPKGLKP; // 0x10
	::FLIAIFKGEGI_MFKOONFELAA* JOKIHLJDNPP; // 0x18
	::System::Single JCNPBHNNIJB; // 0x20
	::System::Single HNADDAHLIFJ; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_OLLCECENMBL__CTOR_OFFSET))(this);
	}

	::System::Single DNONJAMCHNF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_OLLCECENMBL_DNONJAMCHNF_OFFSET))(this);
	}

	::System::Void IMPPICCFIKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_OLLCECENMBL_IMPPICCFIKK_OFFSET))(this);
	}

	::System::Void DJAOOLIIJPN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_OLLCECENMBL_DJAOOLIIJPN_OFFSET))(this, HNKPIJBBEMN);
	}
};

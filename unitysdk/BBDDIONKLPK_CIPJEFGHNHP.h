#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class SkinMapAnimationClipData; }
namespace System { class Action; }

#define BBDDIONKLPK_CIPJEFGHNHP_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14C5F8C0)
#define BBDDIONKLPK_CIPJEFGHNHP__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5F630)

inline static constexpr unsigned int BBDDIONKLPK_CIPJEFGHNHP_TypeDefinitionIndex = 85383;

class BBDDIONKLPK_CIPJEFGHNHP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDDIONKLPK_CIPJEFGHNHP__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::SkinMapAnimationClipData* AIMOKNDKGMO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SkinMapAnimationClipData*))((::PBYTE)hIl2Cpp + BBDDIONKLPK_CIPJEFGHNHP_FCOIGNAJIFL_OFFSET))(this, AIMOKNDKGMO);
	}
};

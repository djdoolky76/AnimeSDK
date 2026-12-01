#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;
namespace System { class Action; }

#define FLIAIFKGEGI_FMGLEJNKALM_MLFDDMPCDAF_OFFSET UNITYSDK_OFFSET(0x18EA27B0)
#define FLIAIFKGEGI_FMGLEJNKALM__CTOR_OFFSET UNITYSDK_OFFSET(0x18EA27A0)

inline static constexpr unsigned int FLIAIFKGEGI_FMGLEJNKALM_TypeDefinitionIndex = 89705;

class FLIAIFKGEGI_FMGLEJNKALM : public ::System::Object
{
public:
	::FLIAIFKGEGI* FNBOEMNMCMG; // 0x10
	::System::Action* JPHOHPOBAHE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_FMGLEJNKALM__CTOR_OFFSET))(this);
	}

	::System::Void MLFDDMPCDAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_FMGLEJNKALM_MLFDDMPCDAF_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AINHMIHIEBN.h"
#include "unitysdk/System/Object.h"

class CICJLNOAOAB;
namespace System { class Action; }

#define CICJLNOAOAB_IGMEEIBKKAB_DFBPDPHIEMH_OFFSET UNITYSDK_OFFSET(0x17624F20)
#define CICJLNOAOAB_IGMEEIBKKAB__CTOR_OFFSET UNITYSDK_OFFSET(0x17624F10)

inline static constexpr unsigned int CICJLNOAOAB_IGMEEIBKKAB_TypeDefinitionIndex = 39482;

class CICJLNOAOAB_IGMEEIBKKAB : public ::System::Object
{
public:
	::AINHMIHIEBN FNJNGJAGFCK; // 0x10
	::AINHMIHIEBN HIJBEAKEBML; // 0x11

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_IGMEEIBKKAB__CTOR_OFFSET))(this);
	}

	::System::Action* DFBPDPHIEMH(::CICJLNOAOAB* IOOEICJIACM)
	{
		return ((::System::Action*(*)(::PVOID, ::CICJLNOAOAB*))((::PBYTE)hIl2Cpp + CICJLNOAOAB_IGMEEIBKKAB_DFBPDPHIEMH_OFFSET))(this, IOOEICJIACM);
	}
};

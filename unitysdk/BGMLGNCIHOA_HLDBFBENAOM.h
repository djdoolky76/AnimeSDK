#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_HLDBFBENAOM_EEFMFGCJHJI_OFFSET UNITYSDK_OFFSET(0x1833C280)
#define BGMLGNCIHOA_HLDBFBENAOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1833C270)

inline static constexpr unsigned int BGMLGNCIHOA_HLDBFBENAOM_TypeDefinitionIndex = 79320;

class BGMLGNCIHOA_HLDBFBENAOM : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_HLDBFBENAOM__CTOR_OFFSET))(this);
	}

	::System::Void EEFMFGCJHJI(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_HLDBFBENAOM_EEFMFGCJHJI_OFFSET))(this, FNBDDGINFIM);
	}
};

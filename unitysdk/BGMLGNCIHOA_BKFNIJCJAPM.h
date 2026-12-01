#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_BKFNIJCJAPM_BIBPMDPFFIM_OFFSET UNITYSDK_OFFSET(0x1375C1F0)
#define BGMLGNCIHOA_BKFNIJCJAPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1375C1E0)

inline static constexpr unsigned int BGMLGNCIHOA_BKFNIJCJAPM_TypeDefinitionIndex = 79336;

class BGMLGNCIHOA_BKFNIJCJAPM : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_BKFNIJCJAPM__CTOR_OFFSET))(this);
	}

	::System::Void BIBPMDPFFIM(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_BKFNIJCJAPM_BIBPMDPFFIM_OFFSET))(this, FNBDDGINFIM);
	}
};

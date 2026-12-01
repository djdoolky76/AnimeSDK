#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class Action; }

#define FMHFPAJMHEM_KMACCBBKMLG_PJHAOGFJEGD_OFFSET UNITYSDK_OFFSET(0x14066630)
#define FMHFPAJMHEM_KMACCBBKMLG__CTOR_OFFSET UNITYSDK_OFFSET(0x14066620)

inline static constexpr unsigned int FMHFPAJMHEM_KMACCBBKMLG_TypeDefinitionIndex = 81576;

class FMHFPAJMHEM_KMACCBBKMLG : public ::System::Object
{
public:
	::System::Action* DJLCKCIDLIF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_KMACCBBKMLG__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask PJHAOGFJEGD(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_KMACCBBKMLG_PJHAOGFJEGD_OFFSET))(this, PJDJEOFHLGM);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class Action; }

#define FMHFPAJMHEM_LGKOBICEBKN_IIEKMNENADK_OFFSET UNITYSDK_OFFSET(0x134B11C0)
#define FMHFPAJMHEM_LGKOBICEBKN__CTOR_OFFSET UNITYSDK_OFFSET(0x134B11B0)

inline static constexpr unsigned int FMHFPAJMHEM_LGKOBICEBKN_TypeDefinitionIndex = 81579;

class FMHFPAJMHEM_LGKOBICEBKN : public ::System::Object
{
public:
	::System::Action* ACLLDFIFDJJ; // 0x10
	::System::Action* KJCLNMIDHKH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_LGKOBICEBKN__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask IIEKMNENADK(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_LGKOBICEBKN_IIEKMNENADK_OFFSET))(this, PJDJEOFHLGM);
	}
};

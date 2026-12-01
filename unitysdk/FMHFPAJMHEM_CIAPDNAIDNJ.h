#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class Action; }

#define FMHFPAJMHEM_CIAPDNAIDNJ_PKFNIMHOPHE_OFFSET UNITYSDK_OFFSET(0x1776DA10)
#define FMHFPAJMHEM_CIAPDNAIDNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1776DA00)

inline static constexpr unsigned int FMHFPAJMHEM_CIAPDNAIDNJ_TypeDefinitionIndex = 81588;

class FMHFPAJMHEM_CIAPDNAIDNJ : public ::System::Object
{
public:
	::System::Action* PJPBJPPNMGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_CIAPDNAIDNJ__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask PKFNIMHOPHE(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_CIAPDNAIDNJ_PKFNIMHOPHE_OFFSET))(this, PJDJEOFHLGM);
	}
};

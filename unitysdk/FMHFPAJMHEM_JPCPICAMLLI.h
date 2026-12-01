#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class MPDFKFGLILC_GFBIHFLPHLK;

#define FMHFPAJMHEM_JPCPICAMLLI_LBPANMNEPHG_OFFSET UNITYSDK_OFFSET(0x17EDE0C0)
#define FMHFPAJMHEM_JPCPICAMLLI__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDE0B0)

inline static constexpr unsigned int FMHFPAJMHEM_JPCPICAMLLI_TypeDefinitionIndex = 81582;

class FMHFPAJMHEM_JPCPICAMLLI : public ::System::Object
{
public:
	::MPDFKFGLILC_GFBIHFLPHLK* PHHDCIKMJBO; // 0x10
	::System::Boolean AEKBNLIHCLL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_JPCPICAMLLI__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask LBPANMNEPHG(::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_JPCPICAMLLI_LBPANMNEPHG_OFFSET))(this, HPLJDHIECCI);
	}
};

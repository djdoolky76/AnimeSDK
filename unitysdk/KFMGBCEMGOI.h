#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEEKNNJKHLC.h"

namespace UnityEngine { class Transform; }

#define KFMGBCEMGOI_AGBAECPMILO_OFFSET UNITYSDK_OFFSET(0x15B4D8B0)
#define KFMGBCEMGOI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15B4D870)
#define KFMGBCEMGOI__CTOR_OFFSET UNITYSDK_OFFSET(0x15B4D8C0)

inline static constexpr unsigned int KFMGBCEMGOI_TypeDefinitionIndex = 78931;

class KFMGBCEMGOI : public ::OEEKNNJKHLC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMGBCEMGOI__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMGBCEMGOI_DISPOSE_OFFSET))(this);
	}

	::UnityEngine::Transform* AGBAECPMILO()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMGBCEMGOI_AGBAECPMILO_OFFSET))(this);
	}
};

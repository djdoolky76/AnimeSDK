#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

namespace System { class Action; }

#define DBDJPMJIBAN_FLPIHGBFOLK_KBKCCJMFMJD_OFFSET UNITYSDK_OFFSET(0x192ED0D0)
#define DBDJPMJIBAN_FLPIHGBFOLK__CTOR_OFFSET UNITYSDK_OFFSET(0x192ED0C0)

inline static constexpr unsigned int DBDJPMJIBAN_FLPIHGBFOLK_TypeDefinitionIndex = 40070;

class DBDJPMJIBAN_FLPIHGBFOLK : public ::System::Object
{
public:
	::System::Action* JKKIOEPBFMH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_FLPIHGBFOLK__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask KBKCCJMFMJD()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_FLPIHGBFOLK_KBKCCJMFMJD_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define EBNKFBEHECF_PACKCJEOMJN_OKMKLLACPPH_OFFSET UNITYSDK_OFFSET(0x1443E400)
#define EBNKFBEHECF_PACKCJEOMJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1443E3F0)

inline static constexpr unsigned int EBNKFBEHECF_PACKCJEOMJN_TypeDefinitionIndex = 79154;

class EBNKFBEHECF_PACKCJEOMJN : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF_PACKCJEOMJN__CTOR_OFFSET))(this);
	}

	::System::Void OKMKLLACPPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF_PACKCJEOMJN_OKMKLLACPPH_OFFSET))(this);
	}
};

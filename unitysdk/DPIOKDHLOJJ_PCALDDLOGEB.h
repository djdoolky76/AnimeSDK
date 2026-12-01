#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define DPIOKDHLOJJ_PCALDDLOGEB_OBMAOMLNEAD_OFFSET UNITYSDK_OFFSET(0x1C572CF0)
#define DPIOKDHLOJJ_PCALDDLOGEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C572CE0)

inline static constexpr unsigned int DPIOKDHLOJJ_PCALDDLOGEB_TypeDefinitionIndex = 96780;

class DPIOKDHLOJJ_PCALDDLOGEB : public ::System::Object
{
public:
	::UnityEngine::Events::UnityAction* PJOLMACIHMF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPIOKDHLOJJ_PCALDDLOGEB__CTOR_OFFSET))(this);
	}

	::UnityEngine::Events::UnityAction* OBMAOMLNEAD()
	{
		return ((::UnityEngine::Events::UnityAction*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPIOKDHLOJJ_PCALDDLOGEB_OBMAOMLNEAD_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

class MonoUITableScrollV2;
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PNIAEJIBHJJ_MBGADNJILCF_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x1DEE9CB0)
#define PNIAEJIBHJJ_MBGADNJILCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE9EF0)

inline static constexpr unsigned int PNIAEJIBHJJ_MBGADNJILCF_TypeDefinitionIndex = 86958;

class PNIAEJIBHJJ_MBGADNJILCF : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PIBPAJMGHMI; // 0x10
	::MonoUITableScrollV2* NGIOEDFAKKN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIAEJIBHJJ_MBGADNJILCF__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIAEJIBHJJ_MBGADNJILCF_FJGEODACLDF_OFFSET))(this);
	}
};

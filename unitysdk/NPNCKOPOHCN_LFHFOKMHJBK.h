#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class RectTransform; }

#define NPNCKOPOHCN_LFHFOKMHJBK_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x11827660)
#define NPNCKOPOHCN_LFHFOKMHJBK__CTOR_OFFSET UNITYSDK_OFFSET(0x118277B0)

inline static constexpr unsigned int NPNCKOPOHCN_LFHFOKMHJBK_TypeDefinitionIndex = 81004;

class NPNCKOPOHCN_LFHFOKMHJBK : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::RectTransform* CGBIIHKFEHE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNCKOPOHCN_LFHFOKMHJBK__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNCKOPOHCN_LFHFOKMHJBK_FJGEODACLDF_OFFSET))(this);
	}
};

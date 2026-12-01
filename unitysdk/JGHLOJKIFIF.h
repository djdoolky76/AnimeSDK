#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class UIWidgetController; }
namespace UnityEngine { class RectTransform; }

#define JGHLOJKIFIF__CTOR_OFFSET UNITYSDK_OFFSET(0x877BB0)

inline static constexpr unsigned int JGHLOJKIFIF_TypeDefinitionIndex = 60868;

struct alignas(8) JGHLOJKIFIF
{
	::System::Int64 AHAFEJEFGGI; // 0x10
	::System::Int32 ACIAOJJCAND; // 0x18
	::System::Int32 JGEPCIMLLKM; // 0x1C
	::MoleMole::UIWidgetController* IDOJHIDEKDK; // 0x20
	::UnityEngine::RectTransform* HCFHEJAGMDO; // 0x28

	::System::Void _ctor(::System::Int64 GJAIDBBKNBF, ::System::Int32 EGAPOICJIBD, ::System::Int32 BIOCAHKFBAA, ::MoleMole::UIWidgetController* KALKEPJLGIN, ::UnityEngine::RectTransform* BFFBGAGACJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int32, ::System::Int32, ::MoleMole::UIWidgetController*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + JGHLOJKIFIF__CTOR_OFFSET))(this, GJAIDBBKNBF, EGAPOICJIBD, BIOCAHKFBAA, KALKEPJLGIN, BFFBGAGACJL);
	}
};

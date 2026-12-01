#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class RectTransform; }

#define KCDGAMOEGJL_NMOHPOGPIEH_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x181254E0)
#define KCDGAMOEGJL_NMOHPOGPIEH__CTOR_OFFSET UNITYSDK_OFFSET(0x18125630)

inline static constexpr unsigned int KCDGAMOEGJL_NMOHPOGPIEH_TypeDefinitionIndex = 85663;

class KCDGAMOEGJL_NMOHPOGPIEH : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::RectTransform* HMBCKNGNGHA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDGAMOEGJL_NMOHPOGPIEH__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDGAMOEGJL_NMOHPOGPIEH_FJGEODACLDF_OFFSET))(this);
	}
};

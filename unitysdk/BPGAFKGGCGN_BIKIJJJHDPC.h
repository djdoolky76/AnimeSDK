#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define BPGAFKGGCGN_BIKIJJJHDPC_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x1540B180)
#define BPGAFKGGCGN_BIKIJJJHDPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1540B4F0)

inline static constexpr unsigned int BPGAFKGGCGN_BIKIJJJHDPC_TypeDefinitionIndex = 85289;

class BPGAFKGGCGN_BIKIJJJHDPC : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* EOENMCFOEOH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPGAFKGGCGN_BIKIJJJHDPC__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BPGAFKGGCGN_BIKIJJJHDPC_FJGEODACLDF_OFFSET))(this);
	}
};

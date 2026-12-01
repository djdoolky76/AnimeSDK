#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define OLBAKJGNBJD_GDKFOOLMIOO_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x141554D0)
#define OLBAKJGNBJD_GDKFOOLMIOO__CTOR_OFFSET UNITYSDK_OFFSET(0x14155710)

inline static constexpr unsigned int OLBAKJGNBJD_GDKFOOLMIOO_TypeDefinitionIndex = 56955;

class OLBAKJGNBJD_GDKFOOLMIOO : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x10
	::UnityEngine::Transform* LHHDNDPAOFE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLBAKJGNBJD_GDKFOOLMIOO__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLBAKJGNBJD_GDKFOOLMIOO_FJGEODACLDF_OFFSET))(this);
	}
};

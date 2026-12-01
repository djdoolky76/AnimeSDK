#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define PKEEIODKHMO_BDELLIEAKLK_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x1CA7DDE0)
#define PKEEIODKHMO_BDELLIEAKLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA7DF30)

inline static constexpr unsigned int PKEEIODKHMO_BDELLIEAKLK_TypeDefinitionIndex = 81681;

class PKEEIODKHMO_BDELLIEAKLK : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* OAABBMKLMKJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEEIODKHMO_BDELLIEAKLK__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEEIODKHMO_BDELLIEAKLK_FJGEODACLDF_OFFSET))(this);
	}
};

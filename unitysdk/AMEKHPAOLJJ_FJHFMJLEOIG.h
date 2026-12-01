#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define AMEKHPAOLJJ_FJHFMJLEOIG_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x18DA4C80)
#define AMEKHPAOLJJ_FJHFMJLEOIG__CTOR_OFFSET UNITYSDK_OFFSET(0x18DA5090)

inline static constexpr unsigned int AMEKHPAOLJJ_FJHFMJLEOIG_TypeDefinitionIndex = 70515;

class AMEKHPAOLJJ_FJHFMJLEOIG : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::RectTransform* EFOMNJONDLD; // 0x10
	::UnityEngine::Transform* GPBDJIBBCNG; // 0x18
	::UnityEngine::Transform* IBFDBHEDGPF; // 0x20
	::UnityEngine::Transform* AHECCPAJLDD; // 0x28
	::UnityEngine::Transform* ODFNNOOEMHC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMEKHPAOLJJ_FJHFMJLEOIG__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMEKHPAOLJJ_FJHFMJLEOIG_FJGEODACLDF_OFFSET))(this);
	}
};

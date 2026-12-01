#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define KCAFNMPKGGN_COPCAGLAPMI_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x18124C80)
#define KCAFNMPKGGN_COPCAGLAPMI__CTOR_OFFSET UNITYSDK_OFFSET(0x18124FB0)

inline static constexpr unsigned int KCAFNMPKGGN_COPCAGLAPMI_TypeDefinitionIndex = 92474;

class KCAFNMPKGGN_COPCAGLAPMI : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* ODFNNOOEMHC; // 0x10
	::UnityEngine::Transform* IBFDBHEDGPF; // 0x18
	::UnityEngine::Transform* AHECCPAJLDD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAFNMPKGGN_COPCAGLAPMI__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAFNMPKGGN_COPCAGLAPMI_FJGEODACLDF_OFFSET))(this);
	}
};

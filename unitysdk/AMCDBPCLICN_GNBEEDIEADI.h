#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define AMCDBPCLICN_GNBEEDIEADI_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x1651F490)
#define AMCDBPCLICN_GNBEEDIEADI__CTOR_OFFSET UNITYSDK_OFFSET(0x1651F5E0)

inline static constexpr unsigned int AMCDBPCLICN_GNBEEDIEADI_TypeDefinitionIndex = 77883;

class AMCDBPCLICN_GNBEEDIEADI : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* EOENMCFOEOH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCDBPCLICN_GNBEEDIEADI__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCDBPCLICN_GNBEEDIEADI_FJGEODACLDF_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define FPNMIBBIGMP_NPBDFHOHGEI_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x15754ED0)
#define FPNMIBBIGMP_NPBDFHOHGEI__CTOR_OFFSET UNITYSDK_OFFSET(0x15755020)

inline static constexpr unsigned int FPNMIBBIGMP_NPBDFHOHGEI_TypeDefinitionIndex = 81656;

class FPNMIBBIGMP_NPBDFHOHGEI : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* EMCANLKKDCF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPNMIBBIGMP_NPBDFHOHGEI__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPNMIBBIGMP_NPBDFHOHGEI_FJGEODACLDF_OFFSET))(this);
	}
};

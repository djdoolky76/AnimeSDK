#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define BBNNOFMOAHG_NBJFDHOEGDC_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x17DC10E0)
#define BBNNOFMOAHG_NBJFDHOEGDC__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC1320)

inline static constexpr unsigned int BBNNOFMOAHG_NBJFDHOEGDC_TypeDefinitionIndex = 69538;

class BBNNOFMOAHG_NBJFDHOEGDC : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* NDFJCLGAIOP; // 0x10
	::UnityEngine::Transform* LKDMFFPBBNA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNNOFMOAHG_NBJFDHOEGDC__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNNOFMOAHG_NBJFDHOEGDC_FJGEODACLDF_OFFSET))(this);
	}
};

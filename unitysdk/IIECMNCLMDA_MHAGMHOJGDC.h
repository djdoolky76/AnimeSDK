#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define IIECMNCLMDA_MHAGMHOJGDC_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x169A4280)
#define IIECMNCLMDA_MHAGMHOJGDC__CTOR_OFFSET UNITYSDK_OFFSET(0x169A4B10)

inline static constexpr unsigned int IIECMNCLMDA_MHAGMHOJGDC_TypeDefinitionIndex = 65026;

class IIECMNCLMDA_MHAGMHOJGDC : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* EKEDFNMINJH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIECMNCLMDA_MHAGMHOJGDC__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IIECMNCLMDA_MHAGMHOJGDC_FJGEODACLDF_OFFSET))(this);
	}
};

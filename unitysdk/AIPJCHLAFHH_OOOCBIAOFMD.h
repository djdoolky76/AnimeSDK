#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define AIPJCHLAFHH_OOOCBIAOFMD_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x15180C90)
#define AIPJCHLAFHH_OOOCBIAOFMD__CTOR_OFFSET UNITYSDK_OFFSET(0x15180DE0)

inline static constexpr unsigned int AIPJCHLAFHH_OOOCBIAOFMD_TypeDefinitionIndex = 69968;

class AIPJCHLAFHH_OOOCBIAOFMD : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* BMEJFNKKIAF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPJCHLAFHH_OOOCBIAOFMD__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPJCHLAFHH_OOOCBIAOFMD_FJGEODACLDF_OFFSET))(this);
	}
};

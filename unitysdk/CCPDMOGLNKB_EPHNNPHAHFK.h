#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define CCPDMOGLNKB_EPHNNPHAHFK_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x1836B040)
#define CCPDMOGLNKB_EPHNNPHAHFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1836B190)

inline static constexpr unsigned int CCPDMOGLNKB_EPHNNPHAHFK_TypeDefinitionIndex = 69774;

class CCPDMOGLNKB_EPHNNPHAHFK : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* IHKELBBMKEA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPDMOGLNKB_EPHNNPHAHFK__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPDMOGLNKB_EPHNNPHAHFK_FJGEODACLDF_OFFSET))(this);
	}
};

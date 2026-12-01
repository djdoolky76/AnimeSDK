#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define CNLJOHBOBMI_MEHACNNIAPK_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x199F7A10)
#define CNLJOHBOBMI_MEHACNNIAPK__CTOR_OFFSET UNITYSDK_OFFSET(0x199F7B60)

inline static constexpr unsigned int CNLJOHBOBMI_MEHACNNIAPK_TypeDefinitionIndex = 93803;

class CNLJOHBOBMI_MEHACNNIAPK : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* GHLLILLPCIC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLJOHBOBMI_MEHACNNIAPK__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLJOHBOBMI_MEHACNNIAPK_FJGEODACLDF_OFFSET))(this);
	}
};

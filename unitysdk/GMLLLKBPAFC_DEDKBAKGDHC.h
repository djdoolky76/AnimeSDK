#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define GMLLLKBPAFC_DEDKBAKGDHC_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x13BA98B0)
#define GMLLLKBPAFC_DEDKBAKGDHC__CTOR_OFFSET UNITYSDK_OFFSET(0x13BA9AF0)

inline static constexpr unsigned int GMLLLKBPAFC_DEDKBAKGDHC_TypeDefinitionIndex = 93676;

class GMLLLKBPAFC_DEDKBAKGDHC : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* LHNLILAFGFK; // 0x10
	::UnityEngine::Transform* OLOEICBBLHD; // 0x18
	::UnityEngine::Transform* LBBCAKBIBLH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLLLKBPAFC_DEDKBAKGDHC__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLLLKBPAFC_DEDKBAKGDHC_FJGEODACLDF_OFFSET))(this);
	}
};

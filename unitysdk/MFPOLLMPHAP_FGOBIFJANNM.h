#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define MFPOLLMPHAP_FGOBIFJANNM_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x16309D10)
#define MFPOLLMPHAP_FGOBIFJANNM__CTOR_OFFSET UNITYSDK_OFFSET(0x16309F50)

inline static constexpr unsigned int MFPOLLMPHAP_FGOBIFJANNM_TypeDefinitionIndex = 85822;

class MFPOLLMPHAP_FGOBIFJANNM : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* IAFFEBMEKBK; // 0x10
	::UnityEngine::Transform* KOOIFFOLDEO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_FGOBIFJANNM__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPOLLMPHAP_FGOBIFJANNM_FJGEODACLDF_OFFSET))(this);
	}
};

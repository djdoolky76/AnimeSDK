#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define LAHLHFMCADC_GKIMOOIJEHP_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x135DAFA0)
#define LAHLHFMCADC_GKIMOOIJEHP__CTOR_OFFSET UNITYSDK_OFFSET(0x135DB1E0)

inline static constexpr unsigned int LAHLHFMCADC_GKIMOOIJEHP_TypeDefinitionIndex = 62760;

class LAHLHFMCADC_GKIMOOIJEHP : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* HPIOKLNBEGK; // 0x10
	::UnityEngine::Transform* KNKDNJJFMGB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHLHFMCADC_GKIMOOIJEHP__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHLHFMCADC_GKIMOOIJEHP_FJGEODACLDF_OFFSET))(this);
	}
};

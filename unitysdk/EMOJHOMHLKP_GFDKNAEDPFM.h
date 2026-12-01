#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class RectTransform; }

#define EMOJHOMHLKP_GFDKNAEDPFM_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x17D00040)
#define EMOJHOMHLKP_GFDKNAEDPFM__CTOR_OFFSET UNITYSDK_OFFSET(0x17D00190)

inline static constexpr unsigned int EMOJHOMHLKP_GFDKNAEDPFM_TypeDefinitionIndex = 87771;

class EMOJHOMHLKP_GFDKNAEDPFM : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::RectTransform* DNEGDBNBOOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMOJHOMHLKP_GFDKNAEDPFM__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMOJHOMHLKP_GFDKNAEDPFM_FJGEODACLDF_OFFSET))(this);
	}
};

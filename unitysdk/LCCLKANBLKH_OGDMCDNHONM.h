#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define LCCLKANBLKH_OGDMCDNHONM_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x1652E760)
#define LCCLKANBLKH_OGDMCDNHONM__CTOR_OFFSET UNITYSDK_OFFSET(0x1652E8B0)

inline static constexpr unsigned int LCCLKANBLKH_OGDMCDNHONM_TypeDefinitionIndex = 43197;

class LCCLKANBLKH_OGDMCDNHONM : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* GJMKFDGANJB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCLKANBLKH_OGDMCDNHONM__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCLKANBLKH_OGDMCDNHONM_FJGEODACLDF_OFFSET))(this);
	}
};

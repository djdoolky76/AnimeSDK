#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define NBHJOMHDJLF_CBBLHMFBIBI_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x140C4C50)
#define NBHJOMHDJLF_CBBLHMFBIBI__CTOR_OFFSET UNITYSDK_OFFSET(0x140C4DA0)

inline static constexpr unsigned int NBHJOMHDJLF_CBBLHMFBIBI_TypeDefinitionIndex = 49576;

class NBHJOMHDJLF_CBBLHMFBIBI : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* EOENMCFOEOH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHJOMHDJLF_CBBLHMFBIBI__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHJOMHDJLF_CBBLHMFBIBI_FJGEODACLDF_OFFSET))(this);
	}
};

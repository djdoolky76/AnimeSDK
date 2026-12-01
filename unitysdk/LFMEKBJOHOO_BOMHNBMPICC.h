#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define LFMEKBJOHOO_BOMHNBMPICC_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x12654290)
#define LFMEKBJOHOO_BOMHNBMPICC__CTOR_OFFSET UNITYSDK_OFFSET(0x126545C0)

inline static constexpr unsigned int LFMEKBJOHOO_BOMHNBMPICC_TypeDefinitionIndex = 41285;

class LFMEKBJOHOO_BOMHNBMPICC : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* KAHODMNMHIG; // 0x10
	::UnityEngine::Transform* FPECGDNKGJH; // 0x18
	::UnityEngine::Transform* NFGCFJAAGMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFMEKBJOHOO_BOMHNBMPICC__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFMEKBJOHOO_BOMHNBMPICC_FJGEODACLDF_OFFSET))(this);
	}
};

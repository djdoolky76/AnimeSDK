#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

class EBCLJGKEICM;
namespace UnityEngine { class GameObject; }

#define AHJMDMPANDJ_CNBFFCMPFBK_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x144B4BB0)
#define AHJMDMPANDJ_CNBFFCMPFBK__CTOR_OFFSET UNITYSDK_OFFSET(0x144B4D00)

inline static constexpr unsigned int AHJMDMPANDJ_CNBFFCMPFBK_TypeDefinitionIndex = 94225;

class AHJMDMPANDJ_CNBFFCMPFBK : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::GameObject* CLNBCHLGAPG; // 0x10
	::UnityEngine::GameObject* DOILGGGPGCA; // 0x18
	::EBCLJGKEICM* EJOCKBKEJLC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJMDMPANDJ_CNBFFCMPFBK__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJMDMPANDJ_CNBFFCMPFBK_FJGEODACLDF_OFFSET))(this);
	}
};

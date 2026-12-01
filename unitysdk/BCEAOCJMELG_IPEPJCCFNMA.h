#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class GameObject; }

#define BCEAOCJMELG_IPEPJCCFNMA_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x15B2B220)
#define BCEAOCJMELG_IPEPJCCFNMA__CTOR_OFFSET UNITYSDK_OFFSET(0x15B2B460)

inline static constexpr unsigned int BCEAOCJMELG_IPEPJCCFNMA_TypeDefinitionIndex = 57068;

class BCEAOCJMELG_IPEPJCCFNMA : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::GameObject* PEPHKIJFFNG; // 0x10
	::UnityEngine::GameObject* OPNOPONPJBB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEAOCJMELG_IPEPJCCFNMA__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEAOCJMELG_IPEPJCCFNMA_FJGEODACLDF_OFFSET))(this);
	}
};

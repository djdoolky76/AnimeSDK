#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

class EBCLJGKEICM;
namespace UnityEngine { class GameObject; }

#define BKEKMPPNMFH_IMHGHAGEKCD_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x18462D40)
#define BKEKMPPNMFH_IMHGHAGEKCD__CTOR_OFFSET UNITYSDK_OFFSET(0x18462D90)

inline static constexpr unsigned int BKEKMPPNMFH_IMHGHAGEKCD_TypeDefinitionIndex = 43651;

class BKEKMPPNMFH_IMHGHAGEKCD : public ::PFJKIBLDBHF
{
public:
	::EBCLJGKEICM* MHGHGALBCMA; // 0x10
	::UnityEngine::GameObject* NCICDCOOIAF; // 0x18
	::EBCLJGKEICM* CPDIGFJELPI; // 0x20
	::UnityEngine::GameObject* DOILGGGPGCA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKEKMPPNMFH_IMHGHAGEKCD__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKEKMPPNMFH_IMHGHAGEKCD_FJGEODACLDF_OFFSET))(this);
	}
};

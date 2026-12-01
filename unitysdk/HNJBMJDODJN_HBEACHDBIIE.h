#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define HNJBMJDODJN_HBEACHDBIIE_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0xD00AD90)
#define HNJBMJDODJN_HBEACHDBIIE__CTOR_OFFSET UNITYSDK_OFFSET(0xD00AEE0)

inline static constexpr unsigned int HNJBMJDODJN_HBEACHDBIIE_TypeDefinitionIndex = 74619;

class HNJBMJDODJN_HBEACHDBIIE : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* IBFDBHEDGPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJBMJDODJN_HBEACHDBIIE__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HNJBMJDODJN_HBEACHDBIIE_FJGEODACLDF_OFFSET))(this);
	}
};

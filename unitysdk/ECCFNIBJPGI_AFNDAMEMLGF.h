#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define ECCFNIBJPGI_AFNDAMEMLGF_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x154B3890)
#define ECCFNIBJPGI_AFNDAMEMLGF__CTOR_OFFSET UNITYSDK_OFFSET(0x154B39E0)

inline static constexpr unsigned int ECCFNIBJPGI_AFNDAMEMLGF_TypeDefinitionIndex = 69532;

class ECCFNIBJPGI_AFNDAMEMLGF : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* NEECJEFLPBD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCFNIBJPGI_AFNDAMEMLGF__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCFNIBJPGI_AFNDAMEMLGF_FJGEODACLDF_OFFSET))(this);
	}
};

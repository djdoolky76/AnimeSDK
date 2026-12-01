#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEMJGFNCFJC.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define GEFNHBNDCPD__CTOR_OFFSET UNITYSDK_OFFSET(0x13A07310)

inline static constexpr unsigned int GEFNHBNDCPD_TypeDefinitionIndex = 92204;

class GEFNHBNDCPD : public ::JEMJGFNCFJC
{
public:
	::System::Single JMAPMNEBDEO; // 0x18
	::UnityEngine::Vector2 BLBCOPPEGPJ; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEFNHBNDCPD__CTOR_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define MIBDACOKGOP_CCHJBPAPDPI_1_OFFSET UNITYSDK_OFFSET(0x14F59880)
#define MIBDACOKGOP_CCHJBPAPDPI_2_OFFSET UNITYSDK_OFFSET(0x14F59930)
#define MIBDACOKGOP_CCHJBPAPDPI_3_OFFSET UNITYSDK_OFFSET(0x14F599C0)
#define MIBDACOKGOP_CCHJBPAPDPI_OFFSET UNITYSDK_OFFSET(0x14F597D0)

inline static constexpr unsigned int MIBDACOKGOP_TypeDefinitionIndex = 81790;

class MIBDACOKGOP : public ::System::Object
{
public:
	static ::UnityEngine::Vector4 CCHJBPAPDPI(::UnityEngine::Vector4 PCFDCCAFEGO, ::UnityEngine::Vector4 MDIDIAOPKEI, ::UnityEngine::Vector4 HNKPIJBBEMN)
	{
		return ((::UnityEngine::Vector4(*)(::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MIBDACOKGOP_CCHJBPAPDPI_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, HNKPIJBBEMN);
	}

	static ::UnityEngine::Vector2 CCHJBPAPDPI_1(::UnityEngine::Vector2 PCFDCCAFEGO, ::UnityEngine::Vector2 MDIDIAOPKEI, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIBDACOKGOP_CCHJBPAPDPI_1_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, HNKPIJBBEMN);
	}

	static ::System::Single CCHJBPAPDPI_2(::System::Single PCFDCCAFEGO, ::System::Single MDIDIAOPKEI, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIBDACOKGOP_CCHJBPAPDPI_2_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, HNKPIJBBEMN);
	}

	static ::UnityEngine::Vector3 CCHJBPAPDPI_3(::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIBDACOKGOP_CCHJBPAPDPI_3_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, HNKPIJBBEMN);
	}
};

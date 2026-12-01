#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEMJGFNCFJC.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define IBDEAJGHOGK__CTOR_OFFSET UNITYSDK_OFFSET(0x18B2BE90)

inline static constexpr unsigned int IBDEAJGHOGK_TypeDefinitionIndex = 45507;

class IBDEAJGHOGK : public ::JEMJGFNCFJC
{
public:
	::UnityEngine::Vector2 BLBCOPPEGPJ; // 0x18
	::System::Boolean DKKDAMIKCEK; // 0x20
	::System::Byte _padding0[0x3];
	::UnityEngine::Color FMPOIEBNLFK; // 0x24
	::System::Single BLLMDAMJKDL; // 0x34
	::System::Single FPNEAMDLKCB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBDEAJGHOGK__CTOR_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define CNDNMCHIMGK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1396A080)
#define CNDNMCHIMGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1396A020)

inline static constexpr unsigned int CNDNMCHIMGK_TypeDefinitionIndex = 91586;

class CNDNMCHIMGK : public ::System::Object
{
public:
	::System::Single KCBALGOKNMG; // 0x10
	::System::Boolean JLMIAHNOEKA; // 0x14
	::System::Boolean FNFFKEKDNIN; // 0x15
	::System::Byte _padding0[0x2];
	::System::Single GMGOCLHEFOE; // 0x18
	::UnityEngine::Vector2 LLJAKEPHPCO; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNDNMCHIMGK__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNDNMCHIMGK_OCBKAGJIFII_OFFSET))(this);
	}
};

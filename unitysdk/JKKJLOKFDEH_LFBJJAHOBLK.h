#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCIACCICGHL;
class JKKJLOKFDEH;

#define JKKJLOKFDEH_LFBJJAHOBLK_NNLEBDPPOLE_OFFSET UNITYSDK_OFFSET(0x16B564D0)
#define JKKJLOKFDEH_LFBJJAHOBLK__CTOR_OFFSET UNITYSDK_OFFSET(0x16B564C0)

inline static constexpr unsigned int JKKJLOKFDEH_LFBJJAHOBLK_TypeDefinitionIndex = 49085;

class JKKJLOKFDEH_LFBJJAHOBLK : public ::System::Object
{
public:
	::GCIACCICGHL* CDNHCKOCCLD; // 0x10
	::JKKJLOKFDEH* FNBOEMNMCMG; // 0x18
	::System::Int32 AJLFLODAIJL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKJLOKFDEH_LFBJJAHOBLK__CTOR_OFFSET))(this);
	}

	::System::Void NNLEBDPPOLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKJLOKFDEH_LFBJJAHOBLK_NNLEBDPPOLE_OFFSET))(this);
	}
};

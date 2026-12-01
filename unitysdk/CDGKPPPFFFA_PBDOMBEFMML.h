#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;

#define CDGKPPPFFFA_PBDOMBEFMML_GBFBIGAFGBJ_OFFSET UNITYSDK_OFFSET(0x15E4BAD0)
#define CDGKPPPFFFA_PBDOMBEFMML__CTOR_OFFSET UNITYSDK_OFFSET(0x15E4BAC0)

inline static constexpr unsigned int CDGKPPPFFFA_PBDOMBEFMML_TypeDefinitionIndex = 48982;

class CDGKPPPFFFA_PBDOMBEFMML : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::System::Int32 LJIIGAILOLM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_PBDOMBEFMML__CTOR_OFFSET))(this);
	}

	::System::Void GBFBIGAFGBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_PBDOMBEFMML_GBFBIGAFGBJ_OFFSET))(this);
	}
};

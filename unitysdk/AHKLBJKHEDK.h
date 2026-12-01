#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFOFAECIGLM;
class HGHJHIOIJFC;

#define AHKLBJKHEDK_FKIPIJBEAAA_OFFSET UNITYSDK_OFFSET(0x1CE7C210)
#define AHKLBJKHEDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE7C200)

inline static constexpr unsigned int AHKLBJKHEDK_TypeDefinitionIndex = 91785;

class AHKLBJKHEDK : public ::System::Object
{
public:
	::HGHJHIOIJFC* FAKOBNJCFFK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKLBJKHEDK__CTOR_OFFSET))(this);
	}

	::AFOFAECIGLM* FKIPIJBEAAA()
	{
		return ((::AFOFAECIGLM*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKLBJKHEDK_FKIPIJBEAAA_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HGIPBMPNEAP;

#define CMLNOKIOHDK_GJKFKBKBHPM_CJJALNAINAN_OFFSET UNITYSDK_OFFSET(0x142D4600)
#define CMLNOKIOHDK_GJKFKBKBHPM__CTOR_OFFSET UNITYSDK_OFFSET(0x142D45F0)

inline static constexpr unsigned int CMLNOKIOHDK_GJKFKBKBHPM_TypeDefinitionIndex = 50465;

class CMLNOKIOHDK_GJKFKBKBHPM : public ::System::Object
{
public:
	::System::Single JIFKLPMPILA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMLNOKIOHDK_GJKFKBKBHPM__CTOR_OFFSET))(this);
	}

	::System::Void CJJALNAINAN(::HGIPBMPNEAP* IGKMLAPPOML)
	{
		return ((::System::Void(*)(::PVOID, ::HGIPBMPNEAP*))((::PBYTE)hIl2Cpp + CMLNOKIOHDK_GJKFKBKBHPM_CJJALNAINAN_OFFSET))(this, IGKMLAPPOML);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HGIPBMPNEAP;

#define CMLNOKIOHDK_HCLCILJDBFA_INNKFKDOEED_OFFSET UNITYSDK_OFFSET(0x18F6DEA0)
#define CMLNOKIOHDK_HCLCILJDBFA__CTOR_OFFSET UNITYSDK_OFFSET(0x18F6DE90)

inline static constexpr unsigned int CMLNOKIOHDK_HCLCILJDBFA_TypeDefinitionIndex = 50464;

class CMLNOKIOHDK_HCLCILJDBFA : public ::System::Object
{
public:
	::System::Single AKCCIDNABEL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMLNOKIOHDK_HCLCILJDBFA__CTOR_OFFSET))(this);
	}

	::System::Void INNKFKDOEED(::HGIPBMPNEAP* IGKMLAPPOML)
	{
		return ((::System::Void(*)(::PVOID, ::HGIPBMPNEAP*))((::PBYTE)hIl2Cpp + CMLNOKIOHDK_HCLCILJDBFA_INNKFKDOEED_OFFSET))(this, IGKMLAPPOML);
	}
};

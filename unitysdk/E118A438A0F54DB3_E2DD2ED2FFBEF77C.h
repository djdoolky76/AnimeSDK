#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class E118A438A0F54DB3;

#define E118A438A0F54DB3_E2DD2ED2FFBEF77C_F7E6D2ED74A5FB19_OFFSET UNITYSDK_OFFSET(0x8D36830)
#define E118A438A0F54DB3_E2DD2ED2FFBEF77C__CTOR_OFFSET UNITYSDK_OFFSET(0x8D32F60)

inline static constexpr unsigned int E118A438A0F54DB3_E2DD2ED2FFBEF77C_TypeDefinitionIndex = 21072;

class E118A438A0F54DB3_E2DD2ED2FFBEF77C : public ::System::Object
{
public:
	::E118A438A0F54DB3* BC616BB28EA26010; // 0x10
	::UnityEngine::Vector3 F2DFA21B52849627; // 0x18
	::System::Boolean BC691CF8F3179009; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E118A438A0F54DB3_E2DD2ED2FFBEF77C__CTOR_OFFSET))(this);
	}

	::System::Void F7E6D2ED74A5FB19()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E118A438A0F54DB3_E2DD2ED2FFBEF77C_F7E6D2ED74A5FB19_OFFSET))(this);
	}
};

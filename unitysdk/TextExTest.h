#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }

#define TEXTEXTEST_TEST_OFFSET UNITYSDK_OFFSET(0xB012B80)
#define TEXTEXTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xB012B60)

inline static constexpr unsigned int TextExTest_TypeDefinitionIndex = 5899;

class TextExTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::String* content; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TEXTEXTEST__CTOR_OFFSET))(this);
	}

	::System::Void Test()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TEXTEXTEST_TEST_OFFSET))(this);
	}
};

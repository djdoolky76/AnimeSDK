#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AD06D4D7FA0C31E2;
class FB765766616BADED;
namespace UnityEngine { class GameObject; }

#define AD06D4D7FA0C31E2_EEAB1E47E5C44158_F51D531DCEAAA487_OFFSET UNITYSDK_OFFSET(0xC6EDD40)
#define AD06D4D7FA0C31E2_EEAB1E47E5C44158__CTOR_OFFSET UNITYSDK_OFFSET(0xC6ED310)

inline static constexpr unsigned int AD06D4D7FA0C31E2_EEAB1E47E5C44158_TypeDefinitionIndex = 13882;

class AD06D4D7FA0C31E2_EEAB1E47E5C44158 : public ::System::Object
{
public:
	::AD06D4D7FA0C31E2* BC616BB28EA26010; // 0x10
	::FB765766616BADED* B92E6CDC1BBEE947; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD06D4D7FA0C31E2_EEAB1E47E5C44158__CTOR_OFFSET))(this);
	}

	::System::Void F51D531DCEAAA487(::System::Boolean B43ACA30C7AD4716, ::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AD06D4D7FA0C31E2_EEAB1E47E5C44158_F51D531DCEAAA487_OFFSET))(this, B43ACA30C7AD4716, E6305A864FEE47A4);
	}
};

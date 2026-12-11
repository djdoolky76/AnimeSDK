#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AD06D4D7FA0C31E2;
namespace UnityEngine { class GameObject; }

#define AD06D4D7FA0C31E2_E0F4FB6A405AF56B_BB344933A7197307_OFFSET UNITYSDK_OFFSET(0xC6EDD00)
#define AD06D4D7FA0C31E2_E0F4FB6A405AF56B__CTOR_OFFSET UNITYSDK_OFFSET(0xC6EB780)

inline static constexpr unsigned int AD06D4D7FA0C31E2_E0F4FB6A405AF56B_TypeDefinitionIndex = 13881;

class AD06D4D7FA0C31E2_E0F4FB6A405AF56B : public ::System::Object
{
public:
	::AD06D4D7FA0C31E2* BC616BB28EA26010; // 0x10
	::System::UInt32 FC9F89415F14572F; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD06D4D7FA0C31E2_E0F4FB6A405AF56B__CTOR_OFFSET))(this);
	}

	::System::Void BB344933A7197307(::System::Boolean B43ACA30C7AD4716, ::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AD06D4D7FA0C31E2_E0F4FB6A405AF56B_BB344933A7197307_OFFSET))(this, B43ACA30C7AD4716, E6305A864FEE47A4);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ParticleSystem; }

#define B2FB6E95DEE3437E_A4ECA9F370596BCA__CTOR_OFFSET UNITYSDK_OFFSET(0xCC597C0)

inline static constexpr unsigned int B2FB6E95DEE3437E_A4ECA9F370596BCA_TypeDefinitionIndex = 15765;

class B2FB6E95DEE3437E_A4ECA9F370596BCA : public ::System::Object
{
public:
	::UnityEngine::ParticleSystem* AF09E6BFAC68E6AB; // 0x10
	::UnityEngine::ParticleSystem* F3E5D2E82FDA317A; // 0x18
	::UnityEngine::GameObject* BC540AF61DCC47B7; // 0x20
	::Il2CppArray<::System::Object*>* EEE9602ACA9DE7C2; // 0x28
	::UnityEngine::GameObject* A04CEC94F0572DF6; // 0x30
	::System::Int32 A604CEEC46B1A08F; // 0x38
	::System::UInt32 E826D0B50746EF1E; // 0x3C
	::System::Int32 A8DAF994CB997565; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2FB6E95DEE3437E_A4ECA9F370596BCA__CTOR_OFFSET))(this);
	}
};

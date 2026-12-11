#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B60C823B7A4319B4;
class E9179BF34FEC5F56;
namespace UnityEngine { class GameObject; }

#define E9179BF34FEC5F56_A9C3AA913ADE17AA_A5BD159D2CB305FE_OFFSET UNITYSDK_OFFSET(0x8D98820)
#define E9179BF34FEC5F56_A9C3AA913ADE17AA__CTOR_OFFSET UNITYSDK_OFFSET(0x8D95870)

inline static constexpr unsigned int E9179BF34FEC5F56_A9C3AA913ADE17AA_TypeDefinitionIndex = 21253;

class E9179BF34FEC5F56_A9C3AA913ADE17AA : public ::System::Object
{
public:
	::E9179BF34FEC5F56* BC616BB28EA26010; // 0x10
	::B60C823B7A4319B4* B92E6CDC1BBEE947; // 0x18
	::System::UInt32 FC9F89415F14572F; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_A9C3AA913ADE17AA__CTOR_OFFSET))(this);
	}

	::System::Void A5BD159D2CB305FE(::System::Boolean B43ACA30C7AD4716, ::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_A9C3AA913ADE17AA_A5BD159D2CB305FE_OFFSET))(this, B43ACA30C7AD4716, E6305A864FEE47A4);
	}
};

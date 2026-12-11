#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Camera; }

#define HYGMIRRORREFLECTIONEFFECT_B816D9C17A5C90D4_B1BA9A09809F105A_OFFSET UNITYSDK_OFFSET(0xCA15C20)
#define HYGMIRRORREFLECTIONEFFECT_B816D9C17A5C90D4_E640CB0885C61397_OFFSET UNITYSDK_OFFSET(0xCA152A0)
#define HYGMIRRORREFLECTIONEFFECT_B816D9C17A5C90D4__CTOR_OFFSET UNITYSDK_OFFSET(0xCA15290)

inline static constexpr unsigned int HYGMirrorReflectionEffect_B816D9C17A5C90D4_TypeDefinitionIndex = 15238;

class HYGMirrorReflectionEffect_B816D9C17A5C90D4 : public ::System::Object
{
public:
	::System::Single A102715225B16F55; // 0x10
	::System::Single E03E519677B20CD7; // 0x14
	::Unity::Mathematics::float3 AF78CCBDE604A425; // 0x18
	::UnityEngine::Vector3 BC2CFC4EF5E5DB0C; // 0x24
	::System::Single E3322E07C2B6B55C; // 0x30
	::System::Single A2DFAD35C8E77E5F; // 0x34
	::UnityEngine::Quaternion B2FCE2F5AE4B192B; // 0x38
	::System::Boolean A2231CA43789B1CB; // 0x48
	::System::Byte _padding0[0x3];
	::System::Single F39D0F86C95804DC; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_B816D9C17A5C90D4__CTOR_OFFSET))(this);
	}

	::System::Void E640CB0885C61397(::UnityEngine::Camera* A28C0032EBE9726B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_B816D9C17A5C90D4_E640CB0885C61397_OFFSET))(this, A28C0032EBE9726B);
	}

	::System::Void B1BA9A09809F105A(::UnityEngine::Camera* A28C0032EBE9726B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_B816D9C17A5C90D4_B1BA9A09809F105A_OFFSET))(this, A28C0032EBE9726B);
	}
};

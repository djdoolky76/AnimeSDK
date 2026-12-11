#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/Unity/Mathematics/float3.h"

#define HYGMIRRORREFLECTANT_EB38197333C410A1_E08CD165555E7566_OFFSET UNITYSDK_OFFSET(0xC0258B0)
#define HYGMIRRORREFLECTANT_EB38197333C410A1__CTOR_OFFSET UNITYSDK_OFFSET(0xC023B20)

inline static constexpr unsigned int HYGMirrorReflectant_EB38197333C410A1_TypeDefinitionIndex = 11318;

class HYGMirrorReflectant_EB38197333C410A1 : public ::System::Object
{
public:
	::System::Single BCC009AC0152403C; // 0x10
	::UnityEngine::Bounds BE2D56F83FA067F2; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_EB38197333C410A1__CTOR_OFFSET))(this);
	}

	::Unity::Mathematics::float3 E08CD165555E7566()
	{
		return ((::Unity::Mathematics::float3(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_EB38197333C410A1_E08CD165555E7566_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class ParticleSystem; }
namespace miHoYo::HYG { class ParticleVfxBakeCache; }

#define FBCCBCCE46C6B52D__CTOR_OFFSET UNITYSDK_OFFSET(0xD4DB670)

inline static constexpr unsigned int FBCCBCCE46C6B52D_TypeDefinitionIndex = 18818;

class FBCCBCCE46C6B52D : public ::System::Object
{
public:
	::UnityEngine::ParticleSystem* EC9BF4AA89882A26; // 0x10
	::miHoYo::HYG::ParticleVfxBakeCache* E71549B98B8BD92E; // 0x18
	::System::Boolean F016964800200F96; // 0x20
	::System::Boolean F0E2B2D045AF8AE0; // 0x21
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 EAA88E6C23B68D0C; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCCBCCE46C6B52D__CTOR_OFFSET))(this);
	}
};

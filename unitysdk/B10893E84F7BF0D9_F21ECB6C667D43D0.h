#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B10893E84F7BF0D9_F2ACA8AC75E03EE5;
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define B10893E84F7BF0D9_F21ECB6C667D43D0_AE010A04504DA0B4_OFFSET UNITYSDK_OFFSET(0xAB17890)
#define B10893E84F7BF0D9_F21ECB6C667D43D0__CTOR_OFFSET UNITYSDK_OFFSET(0xAB11130)

inline static constexpr unsigned int B10893E84F7BF0D9_F21ECB6C667D43D0_TypeDefinitionIndex = 4115;

class B10893E84F7BF0D9_F21ECB6C667D43D0 : public ::System::Object
{
public:
	::B10893E84F7BF0D9_F2ACA8AC75E03EE5* E9A0623BF57EBCD1; // 0x10
	::UnityEngine::Material* B81365029BF3C26C; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_F21ECB6C667D43D0__CTOR_OFFSET))(this);
	}

	::System::Void AE010A04504DA0B4(::UnityEngine::RenderTexture* A17BCFD1E25E045F, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_F21ECB6C667D43D0_AE010A04504DA0B4_OFFSET))(this, A17BCFD1E25E045F, BA7C6ED53DB25D8F);
	}
};

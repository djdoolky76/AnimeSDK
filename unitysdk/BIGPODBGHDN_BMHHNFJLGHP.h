#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BIGPODBGHDN;
namespace UnityEngine { class Camera; }

#define BIGPODBGHDN_BMHHNFJLGHP_ABKDJKPKFND_OFFSET UNITYSDK_OFFSET(0x17FD69C0)
#define BIGPODBGHDN_BMHHNFJLGHP__CTOR_OFFSET UNITYSDK_OFFSET(0x17FD69B0)

inline static constexpr unsigned int BIGPODBGHDN_BMHHNFJLGHP_TypeDefinitionIndex = 41834;

class BIGPODBGHDN_BMHHNFJLGHP : public ::System::Object
{
public:
	::BIGPODBGHDN* FNBOEMNMCMG; // 0x10
	::UnityEngine::Camera* LPCGOFLANME; // 0x18
	::System::Int64 GLMNNANOAOK; // 0x20
	::UnityEngine::Vector2 OFOJOFJLGOD; // 0x28
	::System::Int32 FADLNMJBHAD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGPODBGHDN_BMHHNFJLGHP__CTOR_OFFSET))(this);
	}

	::System::Void ABKDJKPKFND(::System::Boolean IPONNFJIBCF, ::UnityEngine::Vector3 NIDIPFPEPPK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BIGPODBGHDN_BMHHNFJLGHP_ABKDJKPKFND_OFFSET))(this, IPONNFJIBCF, NIDIPFPEPPK);
	}
};

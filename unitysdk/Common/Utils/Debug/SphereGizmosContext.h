#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Common/Utils/Debug/GizmosContext.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define COMMON_UTILS_DEBUG_SPHEREGIZMOSCONTEXT_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xC680430)
#define COMMON_UTILS_DEBUG_SPHEREGIZMOSCONTEXT_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0xC680340)
#define COMMON_UTILS_DEBUG_SPHEREGIZMOSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xC680320)

namespace Common::Utils::Debug
{
	inline static constexpr unsigned int SphereGizmosContext_TypeDefinitionIndex = 13706;

	class SphereGizmosContext : public ::Common::Utils::Debug::GizmosContext
	{
	public:
		::UnityEngine::Vector3 _center; // 0x28
		::System::Single _radius; // 0x34
		::System::Boolean _isWire; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_SPHEREGIZMOSCONTEXT__CTOR_OFFSET))(this);
		}

		::Common::Utils::Debug::SphereGizmosContext* SetContext(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::System::Boolean AD361C2A582B220E)
		{
			return ((::Common::Utils::Debug::SphereGizmosContext*(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_SPHEREGIZMOSCONTEXT_SETCONTEXT_OFFSET))(this, FDA3051A4860F5DD, AD4685B9D31C01D3, AD361C2A582B220E);
		}

		::System::Void DrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_SPHEREGIZMOSCONTEXT_DRAWGIZMOS_OFFSET))(this);
		}
	};
}

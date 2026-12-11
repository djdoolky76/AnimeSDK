#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Common/Utils/Debug/GizmosContext.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define COMMON_UTILS_DEBUG_CAPSULEGIZMOSCONTEXT_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x9D26BE0)
#define COMMON_UTILS_DEBUG_CAPSULEGIZMOSCONTEXT_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0x9D271A0)
#define COMMON_UTILS_DEBUG_CAPSULEGIZMOSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x9D27180)

namespace Common::Utils::Debug
{
	inline static constexpr unsigned int CapsuleGizmosContext_TypeDefinitionIndex = 22828;

	class CapsuleGizmosContext : public ::Common::Utils::Debug::GizmosContext
	{
	public:
		::UnityEngine::Vector3 _start; // 0x28
		::UnityEngine::Vector3 _end; // 0x34
		::System::Single _radius; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_CAPSULEGIZMOSCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void DrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_CAPSULEGIZMOSCONTEXT_DRAWGIZMOS_OFFSET))(this);
		}

		::Common::Utils::Debug::CapsuleGizmosContext* SetContext(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::System::Single AD4685B9D31C01D3)
		{
			return ((::Common::Utils::Debug::CapsuleGizmosContext*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_CAPSULEGIZMOSCONTEXT_SETCONTEXT_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, AD4685B9D31C01D3);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Common/Utils/Debug/GizmosContext.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define COMMON_UTILS_DEBUG_LINEGIZMOSCONTEXT_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xAAA3450)
#define COMMON_UTILS_DEBUG_LINEGIZMOSCONTEXT_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0xAAA3550)
#define COMMON_UTILS_DEBUG_LINEGIZMOSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xAAA3430)

namespace Common::Utils::Debug
{
	inline static constexpr unsigned int LineGizmosContext_TypeDefinitionIndex = 4001;

	class LineGizmosContext : public ::Common::Utils::Debug::GizmosContext
	{
	public:
		::UnityEngine::Vector3 _end; // 0x28
		::UnityEngine::Vector3 _start; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_LINEGIZMOSCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void DrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_LINEGIZMOSCONTEXT_DRAWGIZMOS_OFFSET))(this);
		}

		::Common::Utils::Debug::LineGizmosContext* SetContext(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493)
		{
			return ((::Common::Utils::Debug::LineGizmosContext*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_LINEGIZMOSCONTEXT_SETCONTEXT_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493);
		}
	};
}

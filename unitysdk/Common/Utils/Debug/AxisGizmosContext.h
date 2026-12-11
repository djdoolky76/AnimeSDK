#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Common/Utils/Debug/GizmosContext.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define COMMON_UTILS_DEBUG_AXISGIZMOSCONTEXT_DRAWBYGIZMOS_OFFSET UNITYSDK_OFFSET(0xA52C820)
#define COMMON_UTILS_DEBUG_AXISGIZMOSCONTEXT_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xA52C8D0)
#define COMMON_UTILS_DEBUG_AXISGIZMOSCONTEXT_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0xA52C990)
#define COMMON_UTILS_DEBUG_AXISGIZMOSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xA52C970)
#define COMMON_UTILS_DEBUG_AXISGIZMOSCONTEXT___IFIXBASEPROXY_DRAWBYGIZMOS_OFFSET UNITYSDK_OFFSET(0xA52C8C0)

namespace Common::Utils::Debug
{
	inline static constexpr unsigned int AxisGizmosContext_TypeDefinitionIndex = 25212;

	class AxisGizmosContext : public ::Common::Utils::Debug::GizmosContext
	{
	public:
		::UnityEngine::Quaternion _rotation; // 0x28
		::System::Single _length; // 0x38
		::System::Single _arrowRadius; // 0x3C
		::UnityEngine::Vector3 _origin; // 0x40
		::System::Single _axisThickness; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_AXISGIZMOSCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Boolean DrawByGizmos()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_AXISGIZMOSCONTEXT_DRAWBYGIZMOS_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_DrawByGizmos()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_AXISGIZMOSCONTEXT___IFIXBASEPROXY_DRAWBYGIZMOS_OFFSET))(this);
		}

		::System::Void DrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_AXISGIZMOSCONTEXT_DRAWGIZMOS_OFFSET))(this);
		}

		::Common::Utils::Debug::AxisGizmosContext* SetContext(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::System::Single A766843D968F3F74, ::System::Single B4DBD9AF9259EC75, ::System::Single EA8A236152302D34)
		{
			return ((::Common::Utils::Debug::AxisGizmosContext*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_AXISGIZMOSCONTEXT_SETCONTEXT_OFFSET))(this, A1E9FC52BB90CAF8, B2FCE2F5AE4B192B, A766843D968F3F74, B4DBD9AF9259EC75, EA8A236152302D34);
		}
	};
}
